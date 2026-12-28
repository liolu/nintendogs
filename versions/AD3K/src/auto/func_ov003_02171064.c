/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_0202182c(void *);
extern void func_02020720(void *);

void func_ov003_02171064(Obj *arg0) {
    arg0->unk_152 = 0x0;
    func_0202182c(arg0);
    func_02020720(arg0);
}
