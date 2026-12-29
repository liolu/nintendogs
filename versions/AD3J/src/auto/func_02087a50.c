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

M2C_UNK func_01ffda04(M2C_UNK);
M2C_UNK func_0203dd1c(M2C_UNK);
void func_0200cc30(M2C_UNK, M2C_UNK);
void func_0206ded8(M2C_UNK);
s32 func_020754c0(void *, M2C_UNK);
M2C_UNK func_020774c4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0211b524(void);
M2C_UNK func_0211b52c(void);
void func_020d2354(void *);
void func_ov003_02157074(void);

extern void *data_021554c8;
extern void *data_021554dc;

void func_02087a50(Obj *arg0) {
    u8 sp0[12];
    s16 temp_r1;
    s32 temp_r5;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            return;
        case 1:
            temp_r5      = func_01ffda04((s32) ((Unk1 *) data_021554dc)->unk_02);
            arg0->unk_bc = (s32) (arg0->unk_bc - func_0211b52c());
            if ((temp_r5 != 0) && (func_0203dd1c(temp_r5) != 0) &&
                (func_020774c4(temp_r5, (s32) arg0 + 0xBC, 0x5EC, (s32) sp0) != 0)) {
                func_020754c0((void *) (s32) arg0, (s32) ((Unk1 *) data_021554dc)->unk_02);
                func_0200cc30(0, 0x96);
                return;
            }
            if ((s32) arg0->unk_bc >= (s32) (0 - func_0211b524())) {
                return;
            }
            func_020d2354(data_021554c8);
            func_ov003_02157074();
            return;
        case 4:
            func_0206ded8((s32) arg0);
            return;
    }
}
