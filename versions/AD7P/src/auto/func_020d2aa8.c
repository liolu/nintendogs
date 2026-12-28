/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_020bc4d0(void);
void func_020d1520(M2C_UNK);
void func_020d1530(M2C_UNK, M2C_UNK);
void func_020d1538(M2C_UNK);
M2C_UNK func_0208c508(M2C_UNK);

void func_020d2aa8(Obj *arg0) {
    func_020d1538((s32) arg0);
    if (func_020bc4d0() == 6) {
        arg0->unk_38 = func_0208c508((s32) &data_0214366c);
    } else if (func_020bc4d0() == 9) {
        arg0->unk_38 = func_0208c508((s32) &data_02143684);
    } else if (func_020bc4d0() == 0xC) {
        arg0->unk_38 = func_0208c508((s32) &data_0214369c);
    } else if (func_020bc4d0() == 0xD) {
        arg0->unk_38 = func_0208c508((s32) &data_021436b4);
    }
    func_020d1530((s32) arg0, arg0->unk_38);
    func_020d1520((s32) arg0);
}
