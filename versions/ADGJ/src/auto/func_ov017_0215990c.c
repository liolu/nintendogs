/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

typedef void (*fn_t)(u8 *);
extern fn_t data_ov017_0215bc20[];

void func_ov017_0215990c(Obj *arg0) {
    s16 idx = arg0->unk_1e;
    data_ov017_0215bc20[idx]((u8 *) arg0);
}
