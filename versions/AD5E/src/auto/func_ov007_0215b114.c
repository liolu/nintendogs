/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s16 unk_58;
} Obj;

s32 func_020bfbe8(void);
void func_020c01fc(void *, void *);
extern u8 func_ov007_0215ae7c;

void func_ov007_0215b114(void) {
    s32 sp0;

    if (func_020bfbe8() == 0) {
        return;
    }
    ((Obj *) data_ov007_0215e800)->unk_58 = 0x384;
    func_020c01fc(&func_ov007_0215ae7c, &sp0);
}
