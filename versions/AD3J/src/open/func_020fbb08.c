#include "engine.h"
extern void func_020c6ab8(FS_File *file);
extern s32 func_020c6768(FS_File *file, const char *path);
extern s32 func_020c660c(FS_File *file, s32 dest, u32 size);
extern s32 func_020c6720(FS_File *file);
extern s32 func_020037ec(s32 *arg0, s32 size, s32 align);
extern s32 func_020ae410(s32 arg0, s32 arg1, s32 arg2);
extern void *data_02155688;
extern char data_021437dc[];
extern char data_021437f0[];
#pragma opt_propagation off
void func_020fbb08(s32 *arg0) {
    FS_File file;
    s32 key;
    s32 buf;
    s32 data;
    u32 size;
    const char *path;
    s32 result;

    path   = data_021437dc;
    key    = (s32) data_021437f0;
    result = 0;
    func_020c6ab8(&file);
    if (func_020c6768(&file, path) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_020037ec(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_020c660c(&file, data, size) == size) {
                if (func_020ae410(buf, key, data) != 0) {
                    result = buf;
                }
            }
        }
        func_020c6720(&file);
    }
    M2C_FIELD(data_02155688, s32 *, 0x10) = result;
}
