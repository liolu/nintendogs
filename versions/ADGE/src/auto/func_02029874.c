/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
    u8 unk_8e[0x5c];
    s16 unk_ea;
    u8 unk_ec[0x8fc];
    void *unk_9e8;
} Obj;


s32 func_02029874(Obj *arg0, s32 arg1) {
    if ((arg0->unk_8b == 2) &&
        ((s32) M2C_FIELD(arg0->unk_9e8, s16 *, 0x22) >
         (s32) * ((u16 *) ((s8 *) &data_02139c48 + (arg0->unk_8d * 2))))) {
        arg0->unk_ea = (s16) (arg1 + 0x1D5);
        return 1;
    }
    return 0;
}
