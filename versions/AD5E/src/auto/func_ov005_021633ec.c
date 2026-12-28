/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_020264e4(void *);
extern void func_02025594(void *);

void func_ov005_021633ec(Obj *arg0) {
    arg0->unk_152 = 0x7;
    func_020264e4(arg0);
    func_02025594(arg0);
}
