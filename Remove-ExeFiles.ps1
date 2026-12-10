[CmdletBinding(SupportsShouldProcess = $true)]
param()

$root = (Resolve-Path -LiteralPath $PSScriptRoot -ErrorAction Stop).ProviderPath
$rootPrefix = $root.TrimEnd([IO.Path]::DirectorySeparatorChar) + [IO.Path]::DirectorySeparatorChar
$directories = [System.Collections.Generic.Stack[string]]::new()
$directories.Push($root)
$hadErrors = $false

while ($directories.Count -gt 0) {
    $directory = $directories.Pop()
    try {
        $entries = Get-ChildItem -LiteralPath $directory -Force -ErrorAction Stop
    }
    catch {
        Write-Error -ErrorRecord $_ -ErrorAction Continue
        $hadErrors = $true
        continue
    }

    foreach ($entry in $entries) {
        if (-not $entry.FullName.StartsWith($rootPrefix, [StringComparison]::OrdinalIgnoreCase)) {
            throw "Path is outside the script directory: $($entry.FullName)"
        }

        if ($entry.PSIsContainer) {
            if (-not ($entry.Attributes -band [IO.FileAttributes]::ReparsePoint)) {
                $directories.Push($entry.FullName)
            }
            continue
        }

        if ($entry.Extension -ine '.exe' -or -not $PSCmdlet.ShouldProcess($entry.FullName, 'Remove executable file')) {
            continue
        }

        try {
            Remove-Item -LiteralPath $entry.FullName -Force -Confirm:$false -ErrorAction Stop
        }
        catch {
            Write-Error -ErrorRecord $_ -ErrorAction Continue
            $hadErrors = $true
        }
    }
}

if ($hadErrors) {
    throw 'One or more paths could not be processed.'
}
