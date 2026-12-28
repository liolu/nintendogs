/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;

s32 func_02028130();                                /* extern */

s32 func_020bd6b4(s32 arg0, Obj *arg1) {
    if (func_02028130() > (s32) * ((s16 *) ((s8 *) &data_02132844 + (arg1->unk_94 * 2)))) {
        return 1;
    }
    return 0;
}
