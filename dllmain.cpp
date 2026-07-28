#include "pch.h"

DWORD WINAPI PluginMain(LPVOID)
{
    MessageBoxA(
        nullptr,
        "sh2-achievements loaded successfully.",
        "SH2 Achievements",
        MB_OK | MB_ICONINFORMATION
    );

    return 0;
}

BOOL APIENTRY DllMain(
    HMODULE module,
    DWORD reason,
    LPVOID reserved
)
{
    if (reason == DLL_PROCESS_ATTACH)
    {
        DisableThreadLibraryCalls(module);

        HANDLE thread = CreateThread(
            nullptr,
            0,
            PluginMain,
            nullptr,
            0,
            nullptr
        );

        if (thread != nullptr)
        {
            CloseHandle(thread);
        }
    }

    return TRUE;
}