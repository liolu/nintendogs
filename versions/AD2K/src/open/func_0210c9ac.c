#include "m2c.h"

extern s8 data_0214a4f0[];
extern s16 data_0214a4b4[];
extern s8 data_0214a500[];
extern s8 data_0214a510[];
extern s8 data_0214a514[];
extern s8 data_0214a520[];
extern s8 data_0214a530[];

typedef struct {
    u8 unk_00[0x11148];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk0;
    s16 unk4;
    u8 unk_06[2];
} Table0214a4b0;

extern u8 *data_0215ec98;
extern Table0214a4b0 data_0214a4b0[];

void func_0205a120();
void func_02111380();
s32 func_0208cfcc();
M2C_UNK func_02079698();
s32 func_020796ec();

void func_0210c9ac(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_0215ec98)->unk_1113c;
    if (data_0214a4b0[key].unk0 != 0) {
        func_0205a120(name, 0x40, data_0214a4f0, data_0214a4b4[key * 4]);
    } else {
        func_0205a120(name, 0x40, data_0214a500, data_0214a4b4[key * 4]);
    }
    func_02111380(name2, 0x40, name);
    result = func_0208cfcc(arg1, (s32) data_0214a510, name2);
    func_0205a120(name3, 0x40, data_0214a514, name);
    out[1] = func_02079698(name3);
    func_0205a120(name3, 0x40, data_0214a520, name);
    out[2] = func_02079698(name3);
    func_0205a120(name3, 0x40, data_0214a530, name);
    out[3] = func_02079698(name3);
    func_020796ec(result);
}
