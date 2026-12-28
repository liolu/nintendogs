#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

void func_0205ebd4();
void func_02087bec();
s32 func_0208789c();
M2C_UNK func_02003850();
s32 func_02087740();
s32 func_0207d8f0();
void func_02087854();
M2C_UNK func_0207d86c();
M2C_UNK func_02006b68();
void func_0207d8c0();

#pragma opt_propagation off

#pragma opt_propagation off
void func_020893ec(s32 arg0, s32 arg1, s32 *arg2) {
    char name[0x40];
    FS_FileL file;
    s8 *sec;
    s32 key;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    sec = data_0213b728;
    key = (s32) data_0213b65c[arg1];
    func_0205ebd4(name, 0x40, data_0213b72c, key);
    result  = 0;
    arg2[0] = 0;
    arg2[1] = 0;
    arg2[2] = 0;
    func_02087bec(&file);
    if (func_0208789c(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_02003850(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_02087740(&file, (u8 *) data, size) == size) {
                if (func_0207d8f0((void *) buf, sec, (void *) data) != 0) {
                    result = buf;
                }
            }
        }
        func_02087854(&file);
    }
    func_0205ebd4(name, 0x40, data_0213b740, sec, key);
    arg2[0] = func_0207d86c(name);
    func_0205ebd4(name, 0x40, data_0213b74c, sec, key);
    arg2[1] = func_0207d86c(name);
    func_0205ebd4(name, 0x40, data_0213b760, sec, key);
    arg2[2] = func_02006b68(func_0207d86c(name));
    func_0207d8c0(result);
}
