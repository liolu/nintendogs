/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x948];
    u32 unk_948;
} Obj;

M2C_UNK func_02020618(void *);
M2C_UNK func_02021cf4(void *);

void func_ov003_02172cc4(Obj *arg0) {
    s16 *p                                    = (s16 *) ((u8 *) (u8 *) arg0 + 0x100);
    p[0x29]                                   = 0x17B;
    ((s16 *) ((u8 *) (u8 *) arg0 + 0x156))[0] = 1;
    func_02021cf4(arg0);
    func_02020618(arg0);
    arg0->unk_948 |= 1;
}
