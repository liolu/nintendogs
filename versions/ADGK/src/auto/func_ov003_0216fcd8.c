/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02021c7c(void *, void *, s32);
void func_02020618(void *);
void func_02028bf4(void *, s32);

void func_ov003_0216fcd8(Obj *arg0) {
    arg0->unk_152 = 0x261;
    func_02021c7c(arg0, (u8 *) (u8 *) arg0 + 0x100, 0x261);
    func_02020618(arg0);
    func_02028bf4(arg0, 0);
}
