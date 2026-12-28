#include "engine.h"
extern void func_0208ba94(FS_File *file);
extern s32 func_0208b744(FS_File *file, const char *path);
extern s32 func_0208b5e8(FS_File *file, s32 dest, u32 size);
extern s32 func_0208b6fc(FS_File *file);
extern s32 func_020037ec(s32 *arg0, s32 size, s32 align);
extern s32 func_0207e79c(s32 arg0, s32 arg1, s32 arg2);
extern void *data_021538e0;
extern char data_02141498[];
extern char data_021414ac[];
#pragma opt_propagation off
void func_020c19b0(s32 *arg0) {
    FS_File file;
    s32 key;
    s32 buf;
    s32 data;
    u32 size;
    const char *path;
    s32 result;

    path   = data_02141498;
    key    = (s32) data_021414ac;
    result = 0;
    func_0208ba94(&file);
    if (func_0208b744(&file, path) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_020037ec(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_0208b5e8(&file, data, size) == size) {
                if (func_0207e79c(buf, key, data) != 0) {
                    result = buf;
                }
            }
        }
        func_0208b6fc(&file);
    }
    M2C_FIELD(data_021538e0, s32 *, 0x10) = result;
}
