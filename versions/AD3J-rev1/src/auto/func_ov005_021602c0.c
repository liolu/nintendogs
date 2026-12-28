/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020c4f28(void *, s32);
void func_020c4ea8(void *, void *);
void func_020c4eec(s32, void *);
extern void func_ov005_02160294(void);

void func_ov005_021602c0(Obj *arg0) {
    func_020c4f28(arg0, 0xFF);
    arg0->unk_28 = 0;
    func_020c4ea8(arg0, (void *) func_ov005_02160294);
    func_020c4eec(((s32) data_ov005_02161dc0) + 4, arg0);
}
