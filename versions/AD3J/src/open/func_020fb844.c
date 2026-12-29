#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

void func_0208e568();
void func_020c6ab8();
s32 func_020c6768();
M2C_UNK func_020037ec();
s32 func_020c660c();
s32 func_020ae410();
void func_020c6720();
M2C_UNK func_020ae38c();
M2C_UNK func_02006b04();
void func_020ae3e0();

#pragma opt_propagation off

#pragma opt_propagation off
void func_020fb844(s32 arg0, s32 arg1, s32 *arg2) {
    char name[0x40];
    FS_FileL file;
    s8 *sec;
    s32 key;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    sec = data_02143764;
    key = (s32) data_02143698[arg1];
    func_0208e568(name, 0x40, data_02143768, key);
    result  = 0;
    arg2[0] = 0;
    arg2[1] = 0;
    arg2[2] = 0;
    func_020c6ab8(&file);
    if (func_020c6768(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_020037ec(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_020c660c(&file, (u8 *) data, size) == size) {
                if (func_020ae410((void *) buf, sec, (void *) data) != 0) {
                    result = buf;
                }
            }
        }
        func_020c6720(&file);
    }
    func_0208e568(name, 0x40, data_0214377c, sec, key);
    arg2[0] = func_020ae38c(name);
    func_0208e568(name, 0x40, data_02143788, sec, key);
    arg2[1] = func_020ae38c(name);
    func_0208e568(name, 0x40, data_0214379c, sec, key);
    arg2[2] = func_02006b04(func_020ae38c(name));
    func_020ae3e0(result);
}
