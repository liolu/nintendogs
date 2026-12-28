/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

u16 func_ov004_0215be60(void) {
    u8 *p = ((Obj *) data_ov004_02170180)->unk_36c4;
    return (u16) (s8) p[0x2314];
}
