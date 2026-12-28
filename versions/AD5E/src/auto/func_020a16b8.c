/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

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
void func_0210761c(void);
void func_0211b9c0(void);
M2C_UNK func_0211b9dc(void);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c61c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c7dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020a16b8(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_020d128c() == 0) {
        return;
    }
    if ((((Obj *) data_02159f08)->unk_bc == 0x1D) || (func_020039e4() == 0)) {
        if (((Obj *) data_02159f08)->unk_bc != 0x1D) {
            return;
        }
        if (func_0211b9dc() == 0) {
            return;
        }
        goto block_8;
    }
block_8:
    func_0211c5fc(2, 2, 1);
    func_0211b9c0();
    temp_r0 = arg0->unk_10;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_0211c61c(2, 2, 0);
            func_0211c61c(2, 1, 1);
            func_0211c5fc(2, 1, 1);
            arg0->unk_00 = 0;
            arg0->unk_10 = 1;
            return;
        case 1:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_0211c61c(2, 1, 0);
            func_0211c61c(2, 0, 1);
            func_0211c61c(2, 3, 1);
            func_0211c5fc(2, 0, 1);
            func_0211c5fc(2, 3, 1);
            arg0->unk_00 = 0;
            arg0->unk_10 = 2;
            return;
        case 2:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 > 0x10) {
                func_0211c61c(2, 0, 0);
                func_0211c61c(2, 3, 0);
                func_0211c7dc(2, 3, 0, 0);
                arg0->unk_00 = 0;
                arg0->unk_10 = 3;
                func_0210761c();
                return;
            }
            temp_r0_2 = arg0->unk_08;
            if (temp_r0_2 >= 0) {
                return;
            }
            arg0->unk_08 = (s32) (temp_r0_2 + 4);
            func_0211c7dc(2, 3, (s32) (s16) arg0->unk_08, 0);
            return;
    }
}
