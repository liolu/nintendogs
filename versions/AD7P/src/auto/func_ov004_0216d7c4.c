/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_020255b8(void *);
extern void func_02026c1c(void *);

void func_ov004_0216d7c4(Obj *arg0) {
    arg0->unk_152 = 0x113;
    func_02026c1c(arg0);
    func_020255b8(arg0);
}
