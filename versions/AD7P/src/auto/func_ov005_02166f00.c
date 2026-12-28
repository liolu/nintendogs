/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x16];
    s32 unk_a8;
} Obj;

void func_ov005_02166f4c(void *);

void func_ov005_02166f00(Obj *arg0) {
    s16 t = arg0->unk_90;
    if (t == 0) {
        return;
    }
    if (t != 2) {
        if (t == 3) {
            arg0->unk_a8 = 0;
        }
        return;
    }
    func_ov005_02166f4c(arg0);
}
