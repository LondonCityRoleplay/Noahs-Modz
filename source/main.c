
#include <stdint.h>

#include "plugin_common.h"

attr_public const char *g_pluginName = "Shady Chill Zone";
attr_public const char *g_pluginDesc = "GTA V Story Mode Only";
attr_public const char *g_pluginAuth = "Shady Chill Zone";
attr_public uint32_t g_pluginVersion = 0x00000100;

static int g_pluginLoaded = 0;

int32_t attr_public plugin_load(
    int32_t argc,
    const char *argv[]
)
{
    (void)argc;
    (void)argv;

    if (g_pluginLoaded) {
        return 0;
    }

    final_printf("[Shady Chill Zone] Rebuild initialising\n");

    g_pluginLoaded = 1;

    final_printf("[Shady Chill Zone] Rebuild loaded successfully\n");

    return 0;
}

int32_t attr_public plugin_unload(
    int32_t argc,
    const char *argv[]
)
{
    (void)argc;
    (void)argv;

    if (!g_pluginLoaded) {
        return 0;
    }

    final_printf("[Shady Chill Zone] Rebuild shutting down\n");

    g_pluginLoaded = 0;

    final_printf("[Shady Chill Zone] Rebuild unloaded successfully\n");

    return 0;
}

s32 attr_module_hidden module_start(
    s64 argc,
    const void *args
)
{
    (void)argc;
    (void)args;

    return 0;
}

s32 attr_module_hidden module_stop(
    s64 argc,
    const void *args
)
{
    (void)argc;
    (void)args;

    return 0;
}
