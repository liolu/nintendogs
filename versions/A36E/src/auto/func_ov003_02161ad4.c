/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026484(void *);
void func_02025850(void *);
void func_02033d98(void *);

void func_ov003_02161ad4(Obj *arg0) {
    arg0->unk_152 = 0x9A;
    func_02026484(arg0);
    func_02025850(arg0);
    func_02033d98(arg0);
}
