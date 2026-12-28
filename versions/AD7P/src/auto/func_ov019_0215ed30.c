/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

extern void (*data_ov019_021611e8[])(void *);

void func_ov019_0215ed30(Obj *arg0) {
    data_ov019_021611e8[arg0->unk_1e](arg0);
}
