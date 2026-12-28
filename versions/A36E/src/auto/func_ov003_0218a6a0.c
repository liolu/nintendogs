/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
} Obj;

s32 func_02032518(void *);
void func_02039028(void *);
void func_02037050(void *, s32);
s32 func_0203501c(void *);
void func_ov003_0219474c(void *, s32);

void func_ov003_0218a6a0(Obj *arg0) {
    if (func_02032518(arg0) != 0) {
        func_02039028(arg0);
    }
    func_02037050(arg0, 0x300);
    if (arg0->unk_a0 != 0) {
        return;
    }
    if (arg0->unk_a1 != 0) {
        return;
    }
    func_ov003_0219474c(arg0, func_0203501c(arg0));
}
