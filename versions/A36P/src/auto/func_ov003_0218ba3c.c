/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x3ff];
    s32 unk_488;
} Obj;

void func_02023590(void *);
void func_02029504(void *);
void func_0202db24(void *, s32);
void func_02044c48(s8);
void func_ov003_0218d8c0(void *);

void func_ov003_0218ba3c(Obj *arg0) {
    arg0->unk_488 = 0;
    func_ov003_0218d8c0(arg0);
    func_02044c48(arg0->unk_88);
    func_0202db24(arg0, 0);
    func_02029504(arg0);
    func_02023590(arg0);
}
