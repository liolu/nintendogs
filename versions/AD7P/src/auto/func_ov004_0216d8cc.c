/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

void func_02026870(void *);
void func_020255b8(void *);

void func_ov004_0216d8cc(Obj *arg0) {
    arg0->unk_152 = 0x18;
    arg0->unk_154 = 0x2D;
    func_02026870(arg0);
    func_020255b8(arg0);
}
