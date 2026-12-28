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

extern s32 func_02039cc4(void *);
extern void func_0203e908(void *, s32);
extern void func_020bbe80(s32, s8);
extern void *func_020bc430(void);
extern s32 func_ov003_021746a4(void *, s32, s32, s32, s32, s32, s32);

void func_ov003_02172930(Unk1 *arg0) {
    u16 t;

    if (func_ov003_021746a4(arg0, 1, 0x55, 0x56, 0x57, 0x58, 0x64) == 0) {
        return;
    }
    if (func_02039cc4(arg0) != 0) {
        Obj *p = (Obj *) ((u8 *) func_020bc430() + 0x88);

        p->unk_6c = 0;
        func_020bbe80(2, arg0->unk_88);
    }
    t = arg0->unk_f4;
    if (t >= 0x4F && t < 0x63) {
        func_0203e908(arg0, 0x438);
        return;
    }
    func_0203e908(arg0, 0xA);
}
