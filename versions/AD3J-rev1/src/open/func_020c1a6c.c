#include "engine.h"
extern void func_0208ba94(FS_File *file);
extern s32 func_0208b744(FS_File *file, const char *path);
extern void func_0208b5e8(FS_File *file, s32 dest, u32 size);
extern s32 func_0208b6fc(FS_File *file);
extern s32 func_02003844(s32 *arg0, u32 size);
extern void *func_02078f8c(void *arg0, u32 arg1);
s32 func_020c1a6c(s32 *arg0, const char *arg1) {
    FS_File file;
    s32 result;
    u32 size;

    result = 0;
    func_0208ba94(&file);
    if (func_0208b744(&file, arg1) != 0) {
        size   = file.startPosition - file.unk_20;
        result = func_02003844(arg0, size);
        func_0208b5e8(&file, result, size);
        func_0208b6fc(&file);
        result = (s32) func_02078f8c((void *) result, 0);
    }
    return result;
}
