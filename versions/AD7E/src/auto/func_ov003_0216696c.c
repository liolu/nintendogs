/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026c1c();
void func_020255b8(void *);
void func_020207d8(void *);

void func_ov003_0216696c(Obj *arg0) {
    arg0->unk_152 = 0x24F;
    func_02026c1c(arg0);
    func_020255b8(arg0);
    func_020207d8(arg0);
}
