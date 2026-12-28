/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x488];
    s32 unk_488;
} Obj;

M2C_UNK func_0202922c(void *);
void func_0202f5b4(void *);
void func_02033cf4(void *);
s32 func_0203527c(void *);
void func_0203e4e8(void *, s32);
s32 func_020445e8(void);
M2C_UNK func_ov003_0218a54c(void *);

void func_ov003_0218d718(Obj *arg0) {
    func_0202f5b4(arg0);
    if (func_020445e8() != 2) {
        func_0202922c(arg0);
        func_02033cf4(arg0);
        func_ov003_0218a54c(arg0);
        return;
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    func_0202922c(arg0);
    func_02033cf4(arg0);
    arg0->unk_488 = 0;
    func_0203e4e8(arg0, 0x3F0);
}
