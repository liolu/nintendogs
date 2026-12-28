/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

void func_020267f0(void *);
void func_02025538(void *);

void func_ov004_0216998c(Obj *arg0) {
    arg0->unk_152 = 0x18;
    arg0->unk_154 = 0x2D;
    func_020267f0(arg0);
    func_02025538(arg0);
}
