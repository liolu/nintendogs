#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

void func_0205e950();
void func_0208ba94();
s32 func_0208b744();
M2C_UNK func_020037ec();
s32 func_0208b5e8();
s32 func_0207e79c();
void func_0208b6fc();
M2C_UNK func_0207e718();
M2C_UNK func_02006b04();
void func_0207e76c();

#pragma opt_propagation off

#pragma opt_propagation off
void func_020c16e8(s32 arg0, s32 arg1, s32 *arg2) {
    char name[0x40];
    FS_FileL file;
    s8 *sec;
    s32 key;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    sec = data_02141420;
    key = (s32) data_02141354[arg1];
    func_0205e950(name, 0x40, data_02141424, key);
    result  = 0;
    arg2[0] = 0;
    arg2[1] = 0;
    arg2[2] = 0;
    func_0208ba94(&file);
    if (func_0208b744(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_020037ec(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_0208b5e8(&file, (u8 *) data, size) == size) {
                if (func_0207e79c((void *) buf, sec, (void *) data) != 0) {
                    result = buf;
                }
            }
        }
        func_0208b6fc(&file);
    }
    func_0205e950(name, 0x40, data_02141438, sec, key);
    arg2[0] = func_0207e718(name);
    func_0205e950(name, 0x40, data_02141444, sec, key);
    arg2[1] = func_0207e718(name);
    func_0205e950(name, 0x40, data_02141458, sec, key);
    arg2[2] = func_02006b04(func_0207e718(name));
    func_0207e76c(result);
}
