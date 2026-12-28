/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

extern void (*data_ov019_02164328[])(void *);

void func_ov019_021637b4(Obj *arg0) {
    s32 idx = arg0->unk_1e;
    data_ov019_02164328[idx](arg0);
}
