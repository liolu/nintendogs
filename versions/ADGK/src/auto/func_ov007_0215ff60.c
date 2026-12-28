/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s16 unk_58;
} Obj;

s32 func_020d709c(void);
void func_020d771c(void *, void *);
extern u8 func_ov007_0215fcc8;

void func_ov007_0215ff60(void) {
    s32 sp0;

    if (func_020d709c() == 0) {
        return;
    }
    ((Obj *) data_ov007_02163ce0)->unk_58 = 0x384;
    func_020d771c(&func_ov007_0215fcc8, &sp0);
}
