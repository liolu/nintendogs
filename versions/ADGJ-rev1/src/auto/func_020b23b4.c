/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

extern s8 data_0213c7d8[];
extern s16 data_0213c79c[];
extern s8 data_0213c7e8[];
extern s8 data_0213c7f8[];
extern s8 data_0213c824[];
extern s8 data_0213c804[];
extern s8 data_0213c804[];
extern s8 data_0213c808[];
extern s8 data_0213c814[];

typedef struct {
    u8 pad_0[0xfdac];
    u32 unk_fdac;
    u8 pad_fdb0[0x1390];
} Obj;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x4];
} Table02144de4;

extern u8 *data_02153740;
extern Table02144de4 data_0213c798[];

void func_0205e950();
void func_0205e950();
s32 func_020c234c();
M2C_UNK func_0207e718();
s32 func_0207e76c();

void func_020b23b4(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_02153740)->unk_fdac;
    if (data_0213c798[key].unk_00 != 0) {
        func_0205e950(name, 0x40, data_0213c7d8, data_0213c79c[key * 4]);
    } else {
        func_0205e950(name, 0x40, data_0213c7e8, data_0213c79c[key * 4]);
    }
    func_0205e950(name2, 0x40, data_0213c7f8, name);
    result = func_020c234c(arg1, (s32) data_0213c804, name2);
    func_0205e950(name3, 0x40, data_0213c808, name);
    out[1] = func_0207e718(name3);
    func_0205e950(name3, 0x40, data_0213c814, name);
    out[2] = func_0207e718(name3);
    func_0205e950(name3, 0x40, data_0213c824, name);
    out[3] = func_0207e718(name3);
    func_0207e76c(result);
}
