/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026c1c(void *, void *, s32);
void func_020255b8(void *);
void func_0202db94(void *, s32);

void func_ov003_0216ce78(Obj *arg0) {
    arg0->unk_152 = 0x21A;
    func_02026c1c(arg0, (u8 *) (u8 *) arg0 + 0x100, 0x21A);
    func_020255b8(arg0);
    func_0202db94(arg0, 0);
}
