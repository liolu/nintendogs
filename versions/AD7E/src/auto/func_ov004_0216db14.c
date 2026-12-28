/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026c7c(u8 *);
void func_020255b8(u8 *);

void func_ov004_0216db14(Obj *arg0) {
    arg0->unk_152 = 0x5;
    func_02026c7c((u8 *) arg0);
    func_020255b8((u8 *) arg0);
}
