#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main(void) {
    struct timespec, ts = {
        .tv_sec = 0,
        .tv_nsec = 500000000
    };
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
                printf("Debian/Ubuntu Found!\n");
                nanosleep(&ts, NULL);
                if (nalaResult == 0) {
                    system("sudo nala full-upgrade");
                    return 0;
                } else {
                    system("sudo apt upgrade && sudo apt update");
                }
            } else {
                // pass
            }
            if (pacResult == 0) {
                printf("Arch Linux Found!\n");
                nanosleep(&ts, NULL);
                if (yayResult == 0) {
                    system("yay -Syu");
                } else if (paruResult == 0) {
                    system("paru -Syu");
                } else {
                    system("sudo pacman -Syu");
                }
            } else {
                // pass
            }
            if (dnfResult == 0) {
                printf("Fedora Found!\n");
                nanosleep(&ts, NULL);
                system("sudo dnf upgrade");
            } else if (zypperResult == 0) {
                printf("OpenSUSE Found!\n");
                nanosleep(&ts, NULL);
                system("sudo zypper dist-upgrade");
            } else if (xbpsResult == 0) {
                printf("Void Found!\n");
                nanosleep(&ts, NULL);
                system("sudo xbps-install -Syu");
            }
            return 0;
    } else if (result == 1) {
        printf("\033[2J\033[H");
        printf("You don't have sudo!");
    }
    return 0;
}
