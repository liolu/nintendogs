/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_0210614c(void);
void func_0211a6a8(M2C_UNK);
void func_0211a6b8(M2C_UNK, M2C_UNK);
void func_0211a6c0(M2C_UNK);
M2C_UNK func_020c2228(M2C_UNK);

void func_0211bc28(Obj *arg0) {
    func_0211a6c0((s32) arg0);
    if (func_0210614c() == 6) {
        arg0->unk_38 = func_020c2228((s32) &data_021490e4);
    } else if (func_0210614c() == 9) {
        arg0->unk_38 = func_020c2228((s32) &data_021490fc);
    } else if (func_0210614c() == 0xC) {
        arg0->unk_38 = func_020c2228((s32) &data_02149114);
    } else if (func_0210614c() == 0xD) {
        arg0->unk_38 = func_020c2228((s32) &data_0214912c);
    }
    func_0211a6b8((s32) arg0, arg0->unk_38);
    func_0211a6a8((s32) arg0);
}
