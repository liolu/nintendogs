#include "engine.h"
extern void func_020c6ab8(FS_File *file);
extern s32 func_020c6768(FS_File *file, const char *path);
extern void func_020c660c(FS_File *file, s32 dest, u32 size);
extern s32 func_020c6720(FS_File *file);
extern s32 func_02003844(s32 *arg0, u32 size);
extern char data_02143810[];
#pragma opt_propagation off
#pragma opt_propagation off
s32 func_020fbd3c(s32 *arg0) {
    FS_File file;
    s32 result;
    u32 size;
    const char *path;

    path   = data_02143810;
    result = 0;
    func_020c6ab8(&file);
    if (func_020c6768(&file, path) != 0) {
        size   = file.startPosition - file.unk_20;
        result = func_02003844(arg0, size);
        func_020c660c(&file, result, size);
        func_020c6720(&file);
    }
    return result;
}
