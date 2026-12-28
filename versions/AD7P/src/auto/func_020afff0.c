/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x14];
    s16 unk_1c;
    s16 unk_1e;
    s16 unk_20;
    s16 unk_22;
} Obj;

void func_020a1198(M2C_UNK);
void func_020a749c(void);
void func_020aa4e0(void);
void func_020b00f0(void);

void func_020afff0(Obj *arg0) {
    s16 temp_r0;

    if ((u16) (data_0214f800 & 0xC0B) != 0) {
        arg0->unk_1e = 2;
        func_020a1198(1);
    }
    if ((s32) arg0->unk_1e < 2) {
        arg0->unk_1c = (s16) (arg0->unk_1c + 1);
        temp_r0      = arg0->unk_20;
        if ((s32) temp_r0 > 0) {
            arg0->unk_20 = (s16) (temp_r0 - 1);
        } else {
            arg0->unk_1e = 0;
        }
        if ((((Unk1 *) &data_0214f828)->unk_02 & 2) && ((s32) arg0->unk_20 < 0x23)) {
            arg0->unk_1c = 0;
            arg0->unk_1e = (s16) (arg0->unk_1e + 1);
            arg0->unk_20 = 0x2D;
            func_020b00f0();
        }
    } else {
        arg0->unk_22 = (s16) (arg0->unk_22 + 1);
        if (((Unk1 *) &data_0214f828)->unk_02 & 2) {
            func_020b00f0();
        }
    }
    if ((s32) arg0->unk_22 < 0x3C) {
        return;
    }
    arg0->unk_04 = 0x104;
    arg0->unk_06 = 0;
    func_020a749c();
    func_020aa4e0();
}
