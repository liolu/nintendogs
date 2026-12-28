/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_0202674c(void *);
extern void func_02025640(void *);

void func_ov003_0216a10c(Obj *arg0) {
    arg0->unk_152 = 0x0;
    func_0202674c(arg0);
    func_02025640(arg0);
}
