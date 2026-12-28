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

M2C_UNK func_020039f4(void);
M2C_UNK func_0209638c(void);
void func_020fcf48(void);
void func_02111b3c(void);
M2C_UNK func_02111b58(void);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021127b8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112978(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0212290c(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_0209638c() == 0) {
        return;
    }
    if ((((Obj *) data_0215be48)->unk_bc == 0x1D) || (func_020039f4() == 0)) {
        if (((Obj *) data_0215be48)->unk_bc != 0x1D) {
            return;
        }
        if (func_02111b58() == 0) {
            return;
        }
        goto block_8;
    }
block_8:
    func_02112798(2, 2, 1);
    func_02111b3c();
    temp_r0 = arg0->unk_10;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_021127b8(2, 2, 0);
            func_021127b8(2, 1, 1);
            func_02112798(2, 1, 1);
            arg0->unk_00 = 0;
            arg0->unk_10 = 1;
            return;
        case 1:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 <= 0x10) {
                return;
            }
            func_021127b8(2, 1, 0);
            func_021127b8(2, 0, 1);
            func_021127b8(2, 3, 1);
            func_02112798(2, 0, 1);
            func_02112798(2, 3, 1);
            arg0->unk_00 = 0;
            arg0->unk_10 = 2;
            return;
        case 2:
            arg0->unk_00 = (s32) (arg0->unk_00 + 1);
            if ((s32) arg0->unk_00 > 0x10) {
                func_021127b8(2, 0, 0);
                func_021127b8(2, 3, 0);
                func_02112978(2, 3, 0, 0);
                arg0->unk_00 = 0;
                arg0->unk_10 = 3;
                func_020fcf48();
                return;
            }
            temp_r0_2 = arg0->unk_08;
            if (temp_r0_2 >= 0) {
                return;
            }
            arg0->unk_08 = (s32) (temp_r0_2 + 4);
            func_02112978(2, 3, (s32) (s16) arg0->unk_08, 0);
            return;
    }
}
