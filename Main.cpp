#include <3ds.h>
#include <stdio.h>

int main(int argc, char** argv)
{
    gfxInitDefault();
    consoleInit(GFX_TOP, NULL);

    printf("OctoStore v1.0\n");
    printf("====================\n\n");

    printf("A - Homebrew 1\n");
    printf("B - Homebrew 2\n");
    printf("START - Sair\n");

    while (aptMainLoop())
    {
        hidScanInput();

        u32 kDown = hidKeysDown();

        if (kDown & KEY_START)
            break;

        if (kDown & KEY_A)
        {
            printf("\nAbrindo download do Homebrew 1...\n");

            // URL do seu servidor
            const char* url =
                "https://download4.erista.me/content/20795/qr?token=f7ad01c1bb222f07a803fd79dd87e81f";

            APP_LaunchURL(url);
        }

        if (kDown & KEY_B)
        {
            printf("\nAbrindo download do Homebrew 2...\n");

            const char* url =
                "https://download4.erista.me/content/478/qr?token=68ca4d59b4a8da3dcd29f20133792a4d";

            APP_LaunchURL(url);
        }

        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
