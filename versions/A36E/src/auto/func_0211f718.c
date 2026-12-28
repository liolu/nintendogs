/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;

M2C_UNK func_01ffdb08(M2C_UNK);
M2C_UNK func_02034408(M2C_UNK);
void func_0209ccf8(M2C_UNK, M2C_UNK);
void func_02105a28(M2C_UNK);
s32 func_0210d1bc(void *, M2C_UNK);
M2C_UNK func_0210f444(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020d134c(void);
M2C_UNK func_020d1354(void);
void func_020aca28(void *);
void func_ov004_021585f4(void);

extern void *data_021538d8;
extern void *data_021538ec;

void func_0211f718(Obj *arg0) {
    u8 sp0[12];
    s16 temp_r1;
    s32 temp_r5;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            return;
        case 1:
            temp_r5      = func_01ffdb08((s32) ((Unk1 *) data_021538ec)->unk_02);
            arg0->unk_bc = (s32) (arg0->unk_bc - func_020d1354());
            if ((temp_r5 != 0) && (func_02034408(temp_r5) != 0) &&
                (func_0210f444(temp_r5, (s32) arg0 + 0xBC, 0x5EC, (s32) sp0) != 0)) {
                func_0210d1bc((void *) (s32) arg0, (s32) ((Unk1 *) data_021538ec)->unk_02);
                func_0209ccf8(0, 0x96);
                return;
            }
            if ((s32) arg0->unk_bc >= (s32) (0 - func_020d134c())) {
                return;
            }
            func_020aca28(data_021538d8);
            func_ov004_021585f4();
            return;
        case 4:
            func_02105a28((s32) arg0);
            return;
    }
}
