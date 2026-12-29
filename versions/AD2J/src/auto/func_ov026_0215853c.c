/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_02085698(void *, void *);
extern u8 func_ov026_02158034;

s32 func_ov026_0215853c(void) {
    s32 sp0;

    if (((Obj *) data_ov026_02158a10)->unk_1c != 1) {
        return 0;
    }
    ((Obj *) data_ov026_02158a10)->unk_1c = 0;
    return func_02085698(&func_ov026_02158034, &sp0);
}
