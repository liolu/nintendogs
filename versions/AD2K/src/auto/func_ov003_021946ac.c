/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x488];
    s32 unk_488;
} Obj;

M2C_UNK func_020245d4(void *);
void func_0202aa84(void *);
void func_0202f1c4(void *);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);
s32 func_0203faec(void);
M2C_UNK func_ov003_021914e0(void *);

void func_ov003_021946ac(Obj *arg0) {
    func_0202aa84(arg0);
    if (func_0203faec() != 2) {
        func_020245d4(arg0);
        func_0202f1c4(arg0);
        func_ov003_021914e0(arg0);
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020245d4(arg0);
    func_0202f1c4(arg0);
    arg0->unk_488 = 0;
    func_020399d8(arg0, 0x3F0);
}
