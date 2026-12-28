/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026c1c(void *a, void *b);
void func_020255b8(void *a);

void func_ov004_0216dea8(Obj *arg0) {
    arg0->unk_152 = 0x130;
    func_02026c1c(arg0, (u8 *) (u8 *) arg0 + 0x100);
    func_020255b8(arg0);
}
