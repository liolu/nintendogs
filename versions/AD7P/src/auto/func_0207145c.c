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

void func_02002270(M2C_UNK);
void func_02002288(M2C_UNK);
void func_02071428(M2C_UNK);
void func_02089838(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02089e10(void);
void func_02089e50(M2C_UNK);
void func_02089ee0(M2C_UNK);

void func_0207145c(Obj *arg0) {
    s32 temp_r5;

    if (((s32) (arg0->unk_24 << 0x1E) >> 0x1F) != 0) {
        func_02089838(arg0->unk_44, 0, 1 << arg0->unk_40, 0);
        func_02002288((s32) arg0 + 8);
        func_02002270((s32) arg0 + 0x14);
        arg0->unk_24 = (s32) (arg0->unk_24 & ~2);
        temp_r5      = func_02089e10();
        func_02089ee0(1);
        func_02089e50(temp_r5);
    }
    func_02071428((s32) arg0);
}
