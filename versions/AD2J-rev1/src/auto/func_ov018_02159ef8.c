/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

extern void (*data_ov018_0215d0a8[])(void *);

void func_ov018_02159ef8(Obj *arg0) {
    s32 idx = arg0->unk_1e;
    data_ov018_0215d0a8[idx](arg0);
}
