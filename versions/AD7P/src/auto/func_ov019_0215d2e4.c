/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

typedef void (*fn_t)(u8 *);
extern fn_t data_ov019_021612d8[];

void func_ov019_0215d2e4(Obj *arg0) {
    s16 idx = arg0->unk_1e;
    data_ov019_021612d8[idx]((u8 *) arg0);
}
