/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026bac(void *, void *, s32);
void func_02025548(void *);
void func_0202db24(void *, s32);

void func_ov003_0216ce5c(Obj *arg0) {
    arg0->unk_152 = 0x215;
    func_02026bac(arg0, (u8 *) (u8 *) arg0 + 0x100, 0x215);
    func_02025548(arg0);
    func_0202db24(arg0, 0);
}
