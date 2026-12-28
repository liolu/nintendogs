/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026bec(void *);
extern void func_02025548(void *);

void func_ov004_0216d94c(Obj *arg0) {
    arg0->unk_152 = 0x10c;
    func_02026bec(arg0);
    func_02025548(arg0);
}
