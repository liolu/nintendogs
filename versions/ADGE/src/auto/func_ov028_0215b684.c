/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_020c02d0(void);
extern u8 *data_ov028_0215c030;

void func_ov028_0215b684(void) {
    if (func_020c02d0() != 0) {
        ((Obj *) data_ov028_0215c030)->unk_1c = 1;
    }
}
