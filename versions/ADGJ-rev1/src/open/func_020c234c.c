#include "engine.h"
extern void func_0208ba94(FS_File *file);
extern s32 func_0208b744(FS_File *file, const char *path);
extern s32 func_0208b5e8(FS_File *file, s32 dest, u32 size);
extern s32 func_0208b6fc(FS_File *file);
extern s32 func_020037ec(s32 *arg0, s32 size, s32 align);
extern s32 func_0207e79c(s32 arg0, s32 arg1, s32 arg2);
s32 func_020c234c(s32 *arg0, s32 arg1, const char *arg2) {
    FS_File file;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    result = 0;
    func_0208ba94(&file);
    if (func_0208b744(&file, arg2) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_020037ec(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_0208b5e8(&file, data, size) == size) {
                if (func_0207e79c(buf, arg1, data) != 0) {
                    result = buf;
                }
            }
        }
        func_0208b6fc(&file);
    }
    return result;
}
