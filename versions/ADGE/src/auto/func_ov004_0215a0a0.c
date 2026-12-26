/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

extern u8 *data_ov004_0216e3c0;

u16 func_ov004_0215a0a0(void) {
    u8 *p = ((Obj *) data_ov004_0216e3c0)->unk_36c4;
    return (u16) (s8) p[0x2314];
}
