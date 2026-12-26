/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026bfc();
void func_02025ba0(void *);
void func_0208dae8(s32);

void func_ov004_0216b258(Obj *arg0) {
    arg0->unk_152 = 0x11B;
    func_02026bfc(arg0);
    func_02025ba0(arg0);
    func_0208dae8(5);
}
