/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0210f21c(M2C_UNK, M2C_UNK);
void func_021128c8(void);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02113084(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02113550(M2C_UNK, M2C_UNK);
void func_021135ac(M2C_UNK, M2C_UNK);
void func_0211376c(M2C_UNK, M2C_UNK);
void func_021137a0(M2C_UNK, M2C_UNK);

void func_0211b544(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6      = func_0210f21c(0, (s32) &data_0214b2c0);
    temp_r5      = func_0210f21c(0, (s32) &data_0214b2d0);
    temp_r4      = func_0210f21c(0, (s32) &data_0214b2e4);
    func_0211376c(0, 0);
    func_021137a0(0, temp_r6);
    func_021135ac(0, temp_r5);
    func_02113550(0, temp_r4);
    func_02112ea4(0, 1, 1);
    func_02112ea4(0, 0, 0);
    func_021128c8();
    func_02113084(0, 1, -0x100, 0);
}
