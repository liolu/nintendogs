/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x18];
    s32 unk_40;
    s32 unk_44;
} Obj;

void func_02002208(M2C_UNK);
void func_02002220(M2C_UNK);
void func_02070d00(M2C_UNK);
void func_020898f4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02089ecc(void);
void func_02089f0c(M2C_UNK);
void func_02089f9c(M2C_UNK);

void func_02070d34(Obj *arg0) {
    s32 temp_r5;

    if (((s32) (arg0->unk_24 << 0x1E) >> 0x1F) != 0) {
        func_020898f4(arg0->unk_44, 0, 1 << arg0->unk_40, 0);
        func_02002220((s32) arg0 + 8);
        func_02002208((s32) arg0 + 0x14);
        arg0->unk_24 = (s32) (arg0->unk_24 & ~2);
        temp_r5      = func_02089ecc();
        func_02089f9c(1);
        func_02089f0c(temp_r5);
    }
    func_02070d00((s32) arg0);
}
