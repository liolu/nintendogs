#include "m2c.h"

extern s8 data_02147edc[];
extern s16 data_02147ea0[];
extern s8 data_02147eec[];
extern s8 data_02147efc[];
extern s8 data_02147f00[];
extern s8 data_02147f0c[];
extern s8 data_02147f1c[];

typedef struct {
    u8 unk_00[0x1113c];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 unk_06[2];
} Table02147e9c;

extern u8 *data_02159f08;
extern Table02147e9c data_02147e9c[];

void func_0205ece8();
void func_02118c84();
s32 func_020c78f4();
M2C_UNK func_0207e0d0();
s32 func_0207e124();

void func_02115ddc(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_02159f08)->unk_1113c;
    if (data_02147e9c[key].unk0 != 0) {
        func_0205ece8(name, 0x40, data_02147edc, data_02147ea0[key * 4]);
    } else {
        func_0205ece8(name, 0x40, data_02147eec, data_02147ea0[key * 4]);
    }
    func_02118c84(name2, 0x40, name);
    result = func_020c78f4(arg1, (s32) data_02147efc, name2);
    func_0205ece8(name3, 0x40, data_02147f00, name);
    out[1] = func_0207e0d0(name3);
    func_0205ece8(name3, 0x40, data_02147f0c, name);
    out[2] = func_0207e0d0(name3);
    func_0205ece8(name3, 0x40, data_02147f1c, name);
    out[3] = func_0207e0d0(name3);
    func_0207e124(result);
}
