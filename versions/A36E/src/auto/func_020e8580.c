/* compiler: 1.2/base */
#include "m2c.h"

extern s8 data_021429cc[];
extern s16 data_02142990[];
extern s8 data_021429dc[];
extern s8 data_021429ec[];
extern s8 data_021429f8[];
extern s8 data_021429fc[];
extern s8 data_02142a08[];
extern s8 data_02142a18[];

typedef struct {
    u8 pad_0[0xff60];
    u32 unk_ff60;
    u8 pad_ff64[0x11d8];
    u32 unk_1113c;
} Obj;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u8 pad_6[0x2];
} Table02148254;

extern u8 *data_02154940;
extern Table02148254 data_0214298c[];

void func_0205ebd4();
s32 func_0208a0fc();
M2C_UNK func_0207d86c();
s32 func_0207d8c0();

void func_020e8580(s32 *out, s32 arg1, s32 arg2) {
    char name[0x40];
    char name2[0x40];
    char name3[0x40];
    u32 key;
    s32 result;

    out[0] = arg2;
    key    = ((Obj *) data_02154940)->unk_ff60;
    if (data_0214298c[key].unk_00 != 0) {
        func_0205ebd4(name, 0x40, data_021429cc, data_02142990[key * 4]);
    } else {
        func_0205ebd4(name, 0x40, data_021429dc, data_02142990[key * 4]);
    }
    func_0205ebd4(name2, 0x40, data_021429ec, name);
    result = func_0208a0fc(arg1, (s32) data_021429f8, name2);
    func_0205ebd4(name3, 0x40, data_021429fc, name);
    out[1] = func_0207d86c(name3);
    func_0205ebd4(name3, 0x40, data_02142a08, name);
    out[2] = func_0207d86c(name3);
    func_0205ebd4(name3, 0x40, data_02142a18, name);
    out[3] = func_0207d86c(name3);
    func_0207d8c0(result);
}
