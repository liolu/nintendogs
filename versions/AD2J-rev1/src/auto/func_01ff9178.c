/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x820];
    u32 unk_808;
} Obj;

extern void func_0206815c(void *out, void *in, s32 a, s32 b);
extern void func_02067cc8(void *a, void *b, void *c);

typedef struct {
    s32 v[6];
} Blk6;

void func_01ff9178(Obj *param_1, u32 *param_2, s32 param_3) {
    u32 buf[25];
    u32 *s = param_2;
    s32 q;
    u16 w;

    {
        u32 a  = s[5];
        u32 b  = s[4];
        u32 c  = s[3];
        buf[0] = c;
        buf[1] = b;
        buf[2] = a;
    }
    {
        u32 a  = s[8];
        u32 b  = s[7];
        u32 c  = s[6];
        buf[3] = c;
        buf[4] = b;
        buf[5] = a;
    }

    q = (u16) param_1->unk_808;
    w = *(u32 *) ((u8 *) param_1 + param_3 * 4 + 0x824);
    if (param_3 == 0) {
        q = (u32) ((s32) ((u32) q << 16) >> 1) >> 16;
    }
    q = q >> 4;

    func_0206815c(&buf[6], buf, data_02124ae0[q * 2], data_02124ae0[q * 2 + 1]);
    q = w >> 4;
    func_0206815c(&buf[15], &buf[3], data_02124ae0[q * 2], data_02124ae0[q * 2 + 1]);
    func_02067cc8(param_2, &buf[15], param_2);
    func_02067cc8(param_2, &buf[6], param_2);
}
