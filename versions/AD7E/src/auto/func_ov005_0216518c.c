/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026564(void *);
extern void func_02025614(void *);

void func_ov005_0216518c(Obj *arg0) {
    arg0->unk_152 = 0x7;
    func_02026564(arg0);
    func_02025614(arg0);
}
