/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x488];
    s32 unk_488;
} Obj;

M2C_UNK func_02029574(void *);
void func_0202fa24(void *);
void func_02034164(void *);
s32 func_020356ec(void *);
void func_0203e978(void *, s32);
s32 func_02044a8c(void);
M2C_UNK func_ov003_0218e4fc(void *);

void func_ov003_021916c8(Obj *arg0) {
    func_0202fa24(arg0);
    if (func_02044a8c() != 2) {
        func_02029574(arg0);
        func_02034164(arg0);
        func_ov003_0218e4fc(arg0);
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_02029574(arg0);
    func_02034164(arg0);
    arg0->unk_488 = 0;
    func_0203e978(arg0, 0x3F0);
}
