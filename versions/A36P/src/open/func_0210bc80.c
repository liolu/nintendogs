#include "m2c.h"

extern s8 data_02148294[];
extern s16 data_02148258[];
extern s8 data_021482a4[];
extern s8 data_021482b4[];
extern s8 data_021482b8[];
extern s8 data_021482c4[];
extern s8 data_021482d4[];

typedef struct {
    u8 unk_00[0x1113c];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 unk_06[2];
} Table02148254;

extern u8 *data_0215be48;
extern Table02148254 data_02148254[];

void func_0205f050();
void func_0210ebd0();
s32 func_0208c720();
M2C_UNK func_0207df48();
s32 func_0207df9c();

void func_0210bc80(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_0215be48)->unk_1113c;
    if (data_02148254[key].unk0 != 0) {
        func_0205f050(name, 0x40, data_02148294, data_02148258[key * 4]);
    } else {
        func_0205f050(name, 0x40, data_021482a4, data_02148258[key * 4]);
    }
    func_0210ebd0(name2, 0x40, name);
    result = func_0208c720(arg1, (s32) data_021482b4, name2);
    func_0205f050(name3, 0x40, data_021482b8, name);
    out[1] = func_0207df48(name3);
    func_0205f050(name3, 0x40, data_021482c4, name);
    out[2] = func_0207df48(name3);
    func_0205f050(name3, 0x40, data_021482d4, name);
    out[3] = func_0207df48(name3);
    func_0207df9c(result);
}
