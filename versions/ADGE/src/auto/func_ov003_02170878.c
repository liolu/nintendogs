/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6b];
    u16 unk_f4;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_020399a4(void *);
void func_0203e5e8(void *, s32);
void func_020a5a1c(s32, s8);
void *func_020a5fcc(void);
s32 func_ov003_021728e4(void *, s32, s32, s32, s32, s32, s32);

void func_ov003_02170878(Unk1 *arg0) {
    u16 f4;
    Obj *q;

    if (func_ov003_021728e4(arg0, 0, 0x1F8, 0x1F9, 0x204, 0x205, 0x64) == 0) {
        return;
    }
    if (func_020399a4(arg0) != 0) {
        q                   = (Obj *) ((u8 *) func_020a5fcc() + 0x88);
        q->unk_6c = 0;
        func_020a5a1c(2, arg0->unk_88);
    }
    f4 = arg0->unk_f4;
    if ((u32) f4 >= 0x4F && (u32) f4 < 0x63) {
        func_0203e5e8(arg0, 0x438);
        return;
    }
    func_0203e5e8(arg0, 14);
}
