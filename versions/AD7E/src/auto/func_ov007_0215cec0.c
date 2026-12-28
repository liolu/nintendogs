/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s16 unk_58;
} Obj;

s32 func_020aaf38(void);
void func_020ab5b8(void *, void *);
extern u8 func_ov007_0215cc28;

void func_ov007_0215cec0(void) {
    s32 sp0;

    if (func_020aaf38() == 0) {
        return;
    }
    ((Obj *) data_ov007_02160c40)->unk_58 = 0x384;
    func_020ab5b8(&func_ov007_0215cc28, &sp0);
}
