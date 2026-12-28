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

void *func_02003928(void *, s32);
s32 func_02006d34(void *, s32);
void func_020b30e0(void *, s32);
void func_020b7a28(void *, s32);
void func_020d9360(s32);
void func_020d9378(s32);
s32 func_020dab18(s32, void *);

void func_ov029_0215c148(void *arg0, s32 arg1) {
    Obj *r4;

    func_020b7a28(arg0, 4);
    func_020b7a28(arg0, 5);
    func_020b7a28(arg0, 6);
    func_020b30e0(arg0, arg1);
    r4         = (Obj *) func_02003928(arg0, 0x20);
    r4->unk_00 = 0;
    r4->unk_04 = 0;
    r4->unk_08 = 0;
    r4->unk_0c = 0;
    r4->unk_10 = 0;
    r4->unk_14 = func_020dab18(5, arg0);
    r4->unk_18 = func_02006d34(arg0, 0x80);
    r4->unk_1c = func_02006d34(arg0, 0x80);
    func_020d9378(r4->unk_18);
    func_020d9360(r4->unk_1c);
    data_ov029_0215c300 = r4;
}
