/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026c0c();
void func_02025bb0(void *);
void func_0209f69c(s32);

void func_ov004_0216d018(Obj *arg0) {
    arg0->unk_152 = 0x11B;
    func_02026c0c(arg0);
    func_02025bb0(arg0);
    func_0209f69c(5);
}
