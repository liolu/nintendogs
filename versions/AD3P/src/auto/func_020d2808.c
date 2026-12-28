/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_020bc230(void);
void func_020d1280(M2C_UNK);
void func_020d1290(M2C_UNK, M2C_UNK);
void func_020d1298(M2C_UNK);
M2C_UNK func_0208c36c(M2C_UNK);

void func_020d2808(Obj *arg0) {
    func_020d1298((s32) arg0);
    if (func_020bc230() == 6) {
        arg0->unk_38 = func_0208c36c((s32) &data_02142dd8);
    } else if (func_020bc230() == 9) {
        arg0->unk_38 = func_0208c36c((s32) &data_02142df0);
    } else if (func_020bc230() == 0xC) {
        arg0->unk_38 = func_0208c36c((s32) &data_02142e08);
    } else if (func_020bc230() == 0xD) {
        arg0->unk_38 = func_0208c36c((s32) &data_02142e20);
    }
    func_020d1290((s32) arg0, arg0->unk_38);
    func_020d1280((s32) arg0);
}
