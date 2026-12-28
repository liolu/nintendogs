/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    s32 *unk_214;
} Obj;

void func_ov004_0215f030(void);

void func_020fcc20(Obj *arg0) {
    s32 *temp_r1;

    temp_r1 = arg0->unk_214;
    if (*temp_r1 != 0) {
        return;
    }
    *temp_r1 = 1;
    func_ov004_0215f030();
}
