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
M2C_UNK func_02034878(M2C_UNK);
void func_0209fcfc(M2C_UNK, M2C_UNK);
void func_020beac4(M2C_UNK);
s32 func_020c6258(void *, M2C_UNK);
M2C_UNK func_020c84e0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020f3de4(void);
M2C_UNK func_020f3dec(void);
void func_020afba8(void *);
void func_ov004_0215c534(void);

extern void *data_02159b2c;
extern void *data_02159b40;

void func_020d8e50(Obj *arg0) {
    u8 sp0[12];
    s16 temp_r1;
    s32 temp_r5;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            return;
        case 1:
            temp_r5      = func_01ffdb08((s32) ((Unk1 *) data_02159b40)->unk_02);
            arg0->unk_bc = (s32) (arg0->unk_bc - func_020f3dec());
            if ((temp_r5 != 0) && (func_02034878(temp_r5) != 0) &&
                (func_020c84e0(temp_r5, (s32) arg0 + 0xBC, 0x5EC, (s32) sp0) != 0)) {
                func_020c6258((void *) (s32) arg0, (s32) ((Unk1 *) data_02159b40)->unk_02);
                func_0209fcfc(0, 0x96);
                return;
            }
            if ((s32) arg0->unk_bc >= (s32) (0 - func_020f3de4())) {
                return;
            }
            func_020afba8(data_02159b2c);
            func_ov004_0215c534();
            return;
        case 4:
            func_020beac4((s32) arg0);
            return;
    }
}
