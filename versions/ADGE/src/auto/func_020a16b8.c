/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

M2C_UNK func_020039e4(void);
M2C_UNK func_020d128c(void);
void func_020d6a1c(void);
void func_020eadc0(void);
M2C_UNK func_020eaddc(void);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eba1c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ebbdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_020a16b8(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_020d128c() == 0) {
        return;
    }
    if ((((Obj *) data_02159e70)->unk_bc == 0x1D) || (func_020039e4() == 0)) {
        if (((Obj *) data_02159e70)->unk_bc != 0x1D) {
            return;
        }
        if (func_020eaddc() == 0) {
            return;
        }
        goto block_8;
    }
block_8:
    func_020eb9fc(2, 2, 1);
    func_020eadc0();
    temp_r0 = arg0->unk_10;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_020eba1c(2, 2, 0);
            func_020eba1c(2, 1, 1);
            func_020eb9fc(2, 1, 1);
            arg0->unk_00    = 0;
            arg0->unk_10 = 1;
            return;
        case 1:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_020eba1c(2, 1, 0);
            func_020eba1c(2, 0, 1);
            func_020eba1c(2, 3, 1);
            func_020eb9fc(2, 0, 1);
            func_020eb9fc(2, 3, 1);
            arg0->unk_00    = 0;
            arg0->unk_10 = 2;
            return;
        case 2:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 > 0x10) {
                func_020eba1c(2, 0, 0);
                func_020eba1c(2, 3, 0);
                func_020ebbdc(2, 3, 0, 0);
                arg0->unk_00    = 0;
                arg0->unk_10 = 3;
                func_020d6a1c();
                return;
            }
            temp_r0_2 = arg0->unk_08;
            if (temp_r0_2 >= 0) {
                return;
            }
            arg0->unk_08 = (s32) (temp_r0_2 + 4);
            func_020ebbdc(2, 3, (s32) (s16) arg0->unk_08, 0);
            return;
    }
}
