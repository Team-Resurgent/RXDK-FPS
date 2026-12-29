# RXDK-FPS

Port of JFR's Xbox FPS Overlay to RXDK

[xbox-fps-overlay](https://github.com/JayFoxRox/xbox-fps-overlay)

Updated to also show memory use...

![Example Screenshot](images/example.png)


## Install

Download `RXDK-FPS.dxt` from the [latest release](https://github.com/Team-Resurgent/RXDK-FPS/releases/latest), copy it to `E:\devkit\dxt` on a console running the debug monitor (xbdm), and reboot. Xbox Neighborhood shows that folder as `xE:\dxt`.

## Build

Needs [RXDK](https://github.com/Team-Resurgent/RXDK-Tools). Open `RXDK-FPS.sln` in Visual Studio (platform `Xbox`), or build from the command line:

```
C:\ProgramData\RXDK\tools\Rxdk.Cli.exe build --project-root RXDK-FPS
```

The plug-in is written to `RXDK-FPS/out/Release/RXDK-FPS.dxt`.
