#include "m2c.h"

extern s8 data_021459e0[];
extern s16 data_021459a4[];
extern s8 data_021459f0[];
extern s8 data_02145a00[];
extern s8 data_02145a04[];
extern s8 data_02145a10[];
extern s8 data_02145a20[];

typedef struct {
    u8 unk_00[0x11140];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 unk_06[2];
} Table021459a0;

extern u8 *data_0215b8b4;
extern Table021459a0 data_021459a0[];

void func_0205f0c0();
void func_020ebc1c();
s32 func_020b31fc();
M2C_UNK func_0207e638();
s32 func_0207e68c();

void func_020e86f0(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_0215b8b4)->unk_1113c;
    if (data_021459a0[key].unk0 != 0) {
        func_0205f0c0(name, 0x40, data_021459e0, data_021459a4[key * 4]);
    } else {
        func_0205f0c0(name, 0x40, data_021459f0, data_021459a4[key * 4]);
    }
    func_020ebc1c(name2, 0x40, name);
    result = func_020b31fc(arg1, (s32) data_02145a00, name2);
    func_0205f0c0(name3, 0x40, data_02145a04, name);
    out[1] = func_0207e638(name3);
    func_0205f0c0(name3, 0x40, data_02145a10, name);
    out[2] = func_0207e638(name3);
    func_0205f0c0(name3, 0x40, data_02145a20, name);
    out[3] = func_0207e638(name3);
    func_0207e68c(result);
}
