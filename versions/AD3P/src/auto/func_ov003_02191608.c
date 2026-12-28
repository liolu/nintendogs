/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x488];
    s32 unk_488;
} Obj;

M2C_UNK func_02029504(void *);
void func_0202f9b4(void *);
void func_020340f4(void *);
s32 func_0203567c(void *);
void func_0203e908(void *, s32);
s32 func_02044a1c(void);
M2C_UNK func_ov003_0218e43c(void *);

void func_ov003_02191608(Obj *arg0) {
    func_0202f9b4(arg0);
    if (func_02044a1c() != 2) {
        func_02029504(arg0);
        func_020340f4(arg0);
        func_ov003_0218e43c(arg0);
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_02029504(arg0);
    func_020340f4(arg0);
    arg0->unk_488 = 0;
    func_0203e908(arg0, 0x3F0);
}
