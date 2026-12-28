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
M2C_UNK func_02034808(M2C_UNK);
void func_0209fa68(M2C_UNK, M2C_UNK);
void func_020be824(M2C_UNK);
s32 func_020c5fb8(void *, M2C_UNK);
M2C_UNK func_020c8240(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020f3b54(void);
M2C_UNK func_020f3b5c(void);
void func_020af928(void *);
void func_ov004_0215c474(void);

extern void *data_021592a8;
extern void *data_021592bc;

void func_020d8bc0(Obj *arg0) {
    u8 sp0[12];
    s16 temp_r1;
    s32 temp_r5;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            return;
        case 1:
            temp_r5      = func_01ffdb08((s32) ((Unk1 *) data_021592bc)->unk_02);
            arg0->unk_bc = (s32) (arg0->unk_bc - func_020f3b5c());
            if ((temp_r5 != 0) && (func_02034808(temp_r5) != 0) &&
                (func_020c8240(temp_r5, (s32) arg0 + 0xBC, 0x5EC, (s32) sp0) != 0)) {
                func_020c5fb8((void *) (s32) arg0, (s32) ((Unk1 *) data_021592bc)->unk_02);
                func_0209fa68(0, 0x96);
                return;
            }
            if ((s32) arg0->unk_bc >= (s32) (0 - func_020f3b54())) {
                return;
            }
            func_020af928(data_021592a8);
            func_ov004_0215c474();
            return;
        case 4:
            func_020be824((s32) arg0);
            return;
    }
}
