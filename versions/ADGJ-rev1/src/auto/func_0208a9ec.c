/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
} Obj;

void func_0207fc44(M2C_UNK);
M2C_UNK func_0208120c(void);
void func_02081220(M2C_UNK);
void func_0208bb40(M2C_UNK);

void func_0208a9ec(Obj *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208120c();
    func_0208bb40((s32) arg0);
    arg0->unk_0c = (s32) (arg0->unk_0c & ~0xF);
    arg0->unk_14 = arg1;
    func_0207fc44((s32) arg0 + 0x18);
    func_02081220(temp_r4);
}
