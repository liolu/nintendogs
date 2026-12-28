/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

s32 func_020356ec(void *);
void func_0203e93c(void *, s32, s32);
void func_02039954(void *);

void func_ov006_02161048(Obj *arg0) {
    if (arg0->unk_152 == 0x209) {
        if (func_020356ec(arg0) != 0) {
            func_0203e93c(arg0, 0, 0x28);
        }
    }
    func_02039954(arg0);
}
