/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_0211d848(void);

s32 func_ov028_021596e4(void) {
    if ((((Obj *) data_ov028_02159f70)->unk_1c == 2) && (func_0211d848() != 0)) {
        return 1;
    }
    return 0;
}
