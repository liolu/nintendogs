/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x3ff];
    s32 unk_488;
} Obj;

void func_02023580(void *);
void func_0202922c(void *);
void func_0202d724(void *, s32);
void func_02044814(s8);
void func_ov003_02189830(void *);

void func_ov003_021879ac(Obj *arg0) {
    arg0->unk_488 = 0;
    func_ov003_02189830(arg0);
    func_02044814(arg0->unk_88);
    func_0202d724(arg0, 0);
    func_0202922c(arg0);
    func_02023580(arg0);
}
