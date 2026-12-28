/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_0211d32c(void);

void func_ov028_021595c4(void) {
    if (func_0211d32c() != 0) {
        ((Obj *) data_ov028_02159f70)->unk_1c = 1;
    }
}
