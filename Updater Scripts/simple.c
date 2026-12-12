#include <stdlib.h>
#include <stdio.h>

int main(void) {
    int result = system("command -v sudo >/dev/null 2>&1");
    if (result == 0) {
        int aptResult = system("command -v apt >/dev/null 2>&1");
        int nalaResult = system("command -v nala >/dev/null 2>&1");
        int pacResult = system("command -v pacman >/dev/null 2>&1");
        int dnfResult = system("command -v dnf >/dev/null 2>&1");
        int zypperResult = system("command -v zypper >/dev/null 2>&1");
        int xbpsResult = system("command -v xbps-install >/dev/null 2>&1");
        int yayResult = system("command -v yay >/dev/null 2>&1");
        int paruResult = system("command -v paru >/dev/null 2>&1");
            if (aptResult == 0) {
                if (nalaResult == 0) {
                    system("sudo nala full-upgrade");
                    return 0;
                } else {
                    system("sudo apt upgrade && sudo apt update");
                }
            } else {
                /* pass */
            }
            if (pacResult == 0) {
                if (yayResult == 0) {
                    system("yay -Syu");
                } else if (paruResult == 0) {
                    system("paru -Syu");
                } else {
                    system("sudo pacman -Syu");
                }
            } else {
                /* pass */
            }
            if (dnfResult == 0) {
                system("sudo dnf upgrade");
            } else if (zypperResult == 0) {
                system("sudo zypper dist-upgrade");
            } else if (xbpsResult == 0) {
                system("sudo xbps-install -Syu");
            }
            return 0;
    } else if (result == 1) {
        system("clear");
        system("echo 'You don't have sudo!'");
    }
    return 0;
}
