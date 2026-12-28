/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_02106144(void);
void func_0211a6a0(M2C_UNK);
void func_0211a6b0(M2C_UNK, M2C_UNK);
void func_0211a6b8(M2C_UNK);
M2C_UNK func_020c2224(M2C_UNK);

void func_0211bc20(Obj *arg0) {
    func_0211a6b8((s32) arg0);
    if (func_02106144() == 6) {
        arg0->unk_38 = func_020c2224((s32) &data_021490e4);
    } else if (func_02106144() == 9) {
        arg0->unk_38 = func_020c2224((s32) &data_021490fc);
    } else if (func_02106144() == 0xC) {
        arg0->unk_38 = func_020c2224((s32) &data_02149114);
    } else if (func_02106144() == 0xD) {
        arg0->unk_38 = func_020c2224((s32) &data_0214912c);
    }
    func_0211a6b0((s32) arg0, arg0->unk_38);
    func_0211a6a0((s32) arg0);
}
