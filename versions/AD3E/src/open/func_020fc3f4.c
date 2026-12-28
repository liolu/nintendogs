#include "m2c.h"

extern s8 data_02145250[];
extern s16 data_02145214[];
extern s8 data_02145260[];
extern s8 data_02145270[];
extern s8 data_02145274[];
extern s8 data_02145280[];
extern s8 data_02145290[];

typedef struct {
    u8 unk_00[0x1113c];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 unk_06[2];
} Table02145210;

extern u8 *data_02159eb4;
extern Table02145210 data_02145210[];

void func_0205ece8();
void func_020ff29c();
s32 func_020c78f4();
M2C_UNK func_0207e0d0();
s32 func_0207e124();

void func_020fc3f4(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_02159eb4)->unk_1113c;
    if (data_02145210[key].unk0 != 0) {
        func_0205ece8(name, 0x40, data_02145250, data_02145214[key * 4]);
    } else {
        func_0205ece8(name, 0x40, data_02145260, data_02145214[key * 4]);
    }
    func_020ff29c(name2, 0x40, name);
    result = func_020c78f4(arg1, (s32) data_02145270, name2);
    func_0205ece8(name3, 0x40, data_02145274, name);
    out[1] = func_0207e0d0(name3);
    func_0205ece8(name3, 0x40, data_02145280, name);
    out[2] = func_0207e0d0(name3);
    func_0205ece8(name3, 0x40, data_02145290, name);
    out[3] = func_0207e0d0(name3);
    func_0207e124(result);
}
