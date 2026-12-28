/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026564(void *a, void *b);
void func_02025614(void *a);

void func_ov005_02164f50(Obj *arg0) {
    arg0->unk_152 = 0x1A1;
    func_02026564(arg0, (u8 *) (u8 *) arg0 + 0x100);
    func_02025614(arg0);
}
