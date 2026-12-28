/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02025594(void *);
extern void func_020264e4(void *);

void func_ov005_02163884(Obj *arg0) {
    arg0->unk_152 = 0x223;
    func_020264e4(arg0);
    func_02025594(arg0);
}
