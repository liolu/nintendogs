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

M2C_UNK func_01ffd77c(M2C_UNK);
M2C_UNK func_0202f8d8(M2C_UNK);
void func_020a0b70(M2C_UNK, M2C_UNK);
void func_020bf880(M2C_UNK);
s32 func_020c7014(void *, M2C_UNK);
M2C_UNK func_020c929c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020f4ba0(void);
M2C_UNK func_020f4ba8(void);
void func_020b097c(void *);
void func_ov004_0215f514(void);

extern void *data_0215ca54;
extern void *data_0215ca68;

void func_020d9c0c(Obj *arg0) {
    u8 sp0[12];
    s16 temp_r1;
    s32 temp_r5;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            return;
        case 1:
            temp_r5      = func_01ffd77c((s32) ((Unk1 *) data_0215ca68)->unk_02);
            arg0->unk_bc = (s32) (arg0->unk_bc - func_020f4ba8());
            if ((temp_r5 != 0) && (func_0202f8d8(temp_r5) != 0) &&
                (func_020c929c(temp_r5, (s32) arg0 + 0xBC, 0x5EC, (s32) sp0) != 0)) {
                func_020c7014((void *) (s32) arg0, (s32) ((Unk1 *) data_0215ca68)->unk_02);
                func_020a0b70(0, 0x96);
                return;
            }
            if ((s32) arg0->unk_bc >= (s32) (0 - func_020f4ba0())) {
                return;
            }
            func_020b097c(data_0215ca54);
            func_ov004_0215f514();
            return;
        case 4:
            func_020bf880((s32) arg0);
            return;
    }
}
