#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0a[0x6];
    s32 unk_10;
} Obj;
s32 _s32_div_f(s32);
void func_02007354(Obj *arg0, s32 arg1, s32 arg2) {
    s32 step;
    s32 i;
    s32 pitch;
    s32 src;
    s32 count;
    s32 data;
    void (*fn)();

    step  = (arg0->unk_08 == 0) ? 0x20 : 0x40;
    pitch = step * (arg1 + arg2 * 0x20);
    src   = *(s32 *) (u8 *) arg0;
    count = arg0->unk_06 >> 3;
    data  = _u32_div_f(arg0->unk_10, count);
    i     = 0;
    if (count <= 0) {
        return;
    }
    fn = (void (*)())((u32 *) data_021266bc)[2];
    do {
        (*fn)(src, pitch, data);
        src += (arg0->unk_04 >> 3) * step;
        pitch += step * 0x20;
        i++;
    } while (i < (arg0->unk_06 >> 3));
}
