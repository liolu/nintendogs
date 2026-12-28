/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026c1c(void *);
void func_02025af4(void *);
void func_020207d8(void *);

void func_ov003_021670c4(Obj *arg0) {
    arg0->unk_152 = 0x222;
    func_02026c1c(arg0);
    func_02025af4(arg0);
    func_020207d8(arg0);
}
