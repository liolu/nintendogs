/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02020618(void *);
extern void func_02021c7c(void *);

void func_ov004_0217065c(Obj *arg0) {
    arg0->unk_152 = 0x20a;
    func_02021c7c(arg0);
    func_02020618(arg0);
}
