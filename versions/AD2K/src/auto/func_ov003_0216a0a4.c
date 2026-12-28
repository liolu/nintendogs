/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02021c7c(void *);
void func_02020b54(void *);
void func_0201b838(void *);

void func_ov003_0216a0a4(Obj *arg0) {
    arg0->unk_152 = 0x222;
    func_02021c7c(arg0);
    func_02020b54(arg0);
    func_0201b838(arg0);
}
