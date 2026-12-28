/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026c14(u8 *);
void func_02025a74(u8 *);

void func_ov005_021618f8(Obj *arg0) {
    arg0->unk_152 = 0x40;
    func_02026c14((u8 *) arg0);
    func_02025a74((u8 *) arg0);
}
