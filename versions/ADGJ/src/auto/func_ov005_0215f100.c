/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020ff088(void *, s32);
void func_020ff008(void *, void *);
void func_020ff04c(s32, void *);
extern void func_ov005_0215f0d4(void);

void func_ov005_0215f100(Obj *arg0) {
    func_020ff088(arg0, 0xFF);
    arg0->unk_28 = 0;
    func_020ff008(arg0, (void *) func_ov005_0215f0d4);
    func_020ff04c(((s32) data_ov005_02160c00) + 4, arg0);
}
