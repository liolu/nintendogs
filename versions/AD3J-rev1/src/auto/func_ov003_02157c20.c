/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

u16 func_ov003_02157c20(void) {
    u8 *p = ((Obj *) data_ov003_0216be20)->unk_36c4;
    return (u16) (s8) p[0x2314];
}
