/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

extern void (*data_ov018_0215cea0[])(void *);

void func_ov018_0215b5b4(Obj *arg0) {
    data_ov018_0215cea0[arg0->unk_1e](arg0);
}
