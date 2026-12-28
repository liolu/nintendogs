#include "engine.h"
extern void func_02087bec(FS_File *file);
extern s32 func_0208789c(FS_File *file, const char *path);
extern s32 func_02087740(FS_File *file, s32 dest, u32 size);
extern s32 func_02087854(FS_File *file);
extern s32 func_02003850(s32 *arg0, s32 size, s32 align);
extern s32 func_0207d8f0(s32 arg0, s32 arg1, s32 arg2);
extern void *data_02152168;
extern char data_0213b7a0[];
extern char data_0213b7b4[];
#pragma opt_propagation off
void func_020896b0(s32 *arg0) {
    FS_File file;
    s32 key;
    s32 buf;
    s32 data;
    u32 size;
    const char *path;
    s32 result;

    path   = data_0213b7a0;
    key    = (s32) data_0213b7b4;
    result = 0;
    func_02087bec(&file);
    if (func_0208789c(&file, path) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_02003850(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_02087740(&file, data, size) == size) {
                if (func_0207d8f0(buf, key, data) != 0) {
                    result = buf;
                }
            }
        }
        func_02087854(&file);
    }
    M2C_FIELD(data_02152168, s32 *, 0x10) = result;
}
