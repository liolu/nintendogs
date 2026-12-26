/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_020c07ec(void);
extern void *data_ov028_0215c030;

s32 func_ov028_0215b7a4(void) {
    if ((((Obj *) data_ov028_0215c030)->unk_1c == 2) && (func_020c07ec() != 0)) {
        return 1;
    }
    return 0;
}
