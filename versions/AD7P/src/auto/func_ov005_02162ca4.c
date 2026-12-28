/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Obj;

s32 func_01ffdb08(s16 a);
void func_ov005_02163c6c(s32 a, s32 b, void *c);
void func_02082280(void *a, void *b, void *c);
s32 func_020281a0(s32 a);

void func_ov005_02162ca4(Obj *arg0) {
    s32 sa[3];
    s32 sb[3];
    s32 t;
    s64 p;

    t = func_01ffdb08(*(s16 *) data_ov005_02167e20);
    func_ov005_02163c6c(t, 0, sa);
    func_ov005_02163c6c(t, 1, sb);
    func_02082280((u8 *) arg0, sa, sb);
    p = (s64) func_020281a0(t) * 0xA66;
    p += 0x800;
    arg0->unk_44 = (s32) (p >> 12);
    arg0->unk_54 = ((Unk1 *) data_ov005_02167e20)->unk_08;
}
