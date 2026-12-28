/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
} Obj;

s32 func_02032918(void *);
void func_02039448(void *);
void func_02037450(void *, s32);
s32 func_0203541c(void *);
void func_ov003_0219863c(void *, s32);

void func_ov003_0218e590(Obj *arg0) {
    if (func_02032918(arg0) != 0) {
        func_02039448(arg0);
    }
    func_02037450(arg0, 0x300);
    if (arg0->unk_a0 != 0) {
        return;
    }
    if (arg0->unk_a1 != 0) {
        return;
    }
    func_ov003_0219863c(arg0, func_0203541c(arg0));
}
