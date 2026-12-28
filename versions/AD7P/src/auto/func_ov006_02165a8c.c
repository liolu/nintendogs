/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026c94(void *a, void *b);
void func_020255b8(void *a);

void func_ov006_02165a8c(Obj *arg0) {
    arg0->unk_152 = 0x84;
    func_02026c94(arg0, (u8 *) (u8 *) arg0 + 0x100);
    func_020255b8(arg0);
}
