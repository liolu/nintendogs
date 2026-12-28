/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Obj;

void *func_020869ec(void *, s32);
s32 func_02089df8(void *, s32);
void func_0208cf34(void *, s32);
void func_02091da4(void *, s32);
void func_020fd8f8(s32);
void func_020fd910(s32);
s32 func_020ff0a0(s32, void *);

void func_ov029_0215f1e8(void *arg0, s32 arg1) {
    Obj *r4;

    func_02091da4(arg0, 4);
    func_02091da4(arg0, 5);
    func_02091da4(arg0, 6);
    func_0208cf34(arg0, arg1);
    r4         = (Obj *) func_020869ec(arg0, 0x20);
    r4->unk_00 = 0;
    r4->unk_04 = 0;
    r4->unk_08 = 0;
    r4->unk_0c = 0;
    r4->unk_10 = 0;
    r4->unk_14 = func_020ff0a0(5, arg0);
    r4->unk_18 = func_02089df8(arg0, 0x80);
    r4->unk_1c = func_02089df8(arg0, 0x80);
    func_020fd910(r4->unk_18);
    func_020fd8f8(r4->unk_1c);
    data_ov029_0215f3a0 = r4;
}
