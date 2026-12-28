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
void func_02116918(M2C_UNK, M2C_UNK);
void func_0209371c(M2C_UNK);
s32 func_0209aeb0(void *, M2C_UNK);
M2C_UNK func_0209d138(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0210946c(void);
M2C_UNK func_02109474(void);
void func_020cc9b4(void *);
void func_ov004_0215c474(void);

extern void *data_0215b894;
extern void *data_0215b8a8;

void func_020adaa8(Obj *arg0) {
    u8 sp0[12];
    s16 temp_r1;
    s32 temp_r5;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            return;
        case 1:
            temp_r5      = func_01ffdb08((s32) ((Unk1 *) data_0215b8a8)->unk_02);
            arg0->unk_bc = (s32) (arg0->unk_bc - func_02109474());
            if ((temp_r5 != 0) && (func_02034878(temp_r5) != 0) &&
                (func_0209d138(temp_r5, (s32) arg0 + 0xBC, 0x5EC, (s32) sp0) != 0)) {
                func_0209aeb0((void *) (s32) arg0, (s32) ((Unk1 *) data_0215b8a8)->unk_02);
                func_02116918(0, 0x96);
                return;
            }
            if ((s32) arg0->unk_bc >= (s32) (0 - func_0210946c())) {
                return;
            }
            func_020cc9b4(data_0215b894);
            func_ov004_0215c474();
            return;
        case 4:
            func_0209371c((s32) arg0);
            return;
    }
}
