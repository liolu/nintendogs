/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
} Obj;

void func_02110408(M2C_UNK, M2C_UNK);
void func_02117308(M2C_UNK, M2C_UNK);
void func_0211a214(M2C_UNK, M2C_UNK);
void func_0211a358(M2C_UNK, M2C_UNK);

void func_0211a19c(Obj *arg0, s32 arg1) {
    u8 sp0[40];
    s32 temp_r2;

    temp_r2 = arg0->unk_00;
    switch (temp_r2) {                              /* irregular */
        case 0:
            arg0->unk_04 = (u16) (arg0->unk_04 + 0x20);
            func_02110408((s32) sp0, (s32) arg0->unk_04);
            break;
        case 1:
            func_0211a358((s32) arg0, (s32) sp0);
            break;
        case 2:
            func_0211a214((s32) arg0, (s32) sp0);
            break;
    }
    func_02117308((s32) sp0, arg1);
}
