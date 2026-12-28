#include "m2c.h"

extern s8 data_02148a54[];
extern s16 data_02148a18[];
extern s8 data_02148a64[];
extern s8 data_02148a74[];
extern s8 data_02148a78[];
extern s8 data_02148a84[];
extern s8 data_02148a94[];

typedef struct {
    u8 unk_00[0x11140];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 unk_06[2];
} Table02148a14;

extern u8 *data_0215bd78;
extern Table02148a14 data_02148a14[];

void func_0205f0c0();
void func_0210f484();
s32 func_0208c674();
M2C_UNK func_0207e638();
s32 func_0207e68c();

void func_0210bf58(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_0215bd78)->unk_1113c;
    if (data_02148a14[key].unk0 != 0) {
        func_0205f0c0(name, 0x40, data_02148a54, data_02148a18[key * 4]);
    } else {
        func_0205f0c0(name, 0x40, data_02148a64, data_02148a18[key * 4]);
    }
    func_0210f484(name2, 0x40, name);
    result = func_0208c674(arg1, (s32) data_02148a74, name2);
    func_0205f0c0(name3, 0x40, data_02148a78, name);
    out[1] = func_0207e638(name3);
    func_0205f0c0(name3, 0x40, data_02148a84, name);
    out[2] = func_0207e638(name3);
    func_0205f0c0(name3, 0x40, data_02148a94, name);
    out[3] = func_0207e638(name3);
    func_0207e68c(result);
}
