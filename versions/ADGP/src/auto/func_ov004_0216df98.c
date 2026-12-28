/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026bac(void *a, void *b);
void func_02025548(void *a);

void func_ov004_0216df98(Obj *arg0) {
    arg0->unk_152 = 0x12D;
    func_02026bac(arg0, (u8 *) (u8 *) arg0 + 0x100);
    func_02025548(arg0);
}
