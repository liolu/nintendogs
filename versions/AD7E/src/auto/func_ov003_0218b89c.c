/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x3ff];
    s32 unk_488;
} Obj;

void func_02023600(void *);
void func_02029574(void *);
void func_0202db94(void *, s32);
void func_02044cb8(s8);
void func_ov003_0218d720(void *);

void func_ov003_0218b89c(Obj *arg0) {
    arg0->unk_488 = 0;
    func_ov003_0218d720(arg0);
    func_02044cb8(arg0->unk_88);
    func_0202db94(arg0, 0);
    func_02029574(arg0);
    func_02023600(arg0);
}
