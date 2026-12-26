/* compiler: 1.2/base */
/* func_020c154c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
    s16 unk_9a;
    u8 unk_9c[0x178];
    u8 *unk_214;
} Obj;

extern u8 *data_027c0b64;
extern s64 data_02124d28;
extern s32 func_01ffdb08(s32 a);
extern u32 func_02067ca0(u32 a, u32 b);
extern void func_02027168(s32 a, s32 *b, s32 c);
extern void func_020a8ac8(u8 *a, s32 b, s32 *c);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02067010(s32 *a, u32 b, u32 c, u32 d);
extern void func_01ff810c(s32 *a, s32 *b, s32 *c);
extern void func_020bd064(u8 *a, s32 b, s32 *c);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);
extern void func_02006a20(s32 *a, s32 *b);
extern void func_0206ccdc(u8 *a, s32 *b);

void func_020ab154(s32 p1, s32 *out) {
    u8 **pg;
    Obj *g;
    Unk1 *r7;
    s32 r6;
    u32 r5;
    s32 r0v;
    s32 w1;
    s32 m3;
    s32 m4;
    s32 m5;
    s32 F[58];

    pg  = (u8 **) &data_027c0b64;
    g   = (Obj *) (*pg);
    r7  = (Unk1 *) (g->unk_214);
    r0v = func_01ffdb08(g->unk_98);
    w1  = r7->unk_1c;
    r6  = 0;
    if (w1 == 1) {
        if (r0v != 0) {
            r6 = r0v;
            goto JOIN;
        }
    }
    if (w1 == 0 && g->unk_90 == 7 && r0v != 0) {
        r6 = func_01ffdb08(g->unk_9a);
    }
JOIN:
    if (r6 != 0) {
        r5 = func_02067ca0(0xb33, 0x1000);
        func_02027168(r6, (F + 45), 12);
        (F + 6)[0] = (F + 45)[6];
        (F + 3)[0] = (F + 45)[0];
        (F + 3)[1] = (F + 45)[1];
        (F + 6)[1] = (F + 45)[7];
        m5         = (F + 45)[5];
        (F + 6)[2] = (F + 45)[8];
        (F + 6)[1] = -(F + 6)[1];
        (F + 3)[2] = (F + 45)[2];
        (F + 6)[0] = -(F + 6)[0];
        (F + 6)[2] = -(F + 6)[2];
        m4         = (F + 45)[4];
        m3         = (F + 45)[3];
        func_020a8ac8((u8 *) g, r6, (F + 0));
        func_01ff832c(-2458, (F + 3), (F + 0), (F + 0));
        out[0] = (F + 6)[0];
        out[1] = (F + 6)[1];
        out[2] = (F + 6)[2];
        out[3] = m3;
        out[4] = m4;
        out[5] = m5;
        out[6] = (F + 3)[0];
        out[7] = (F + 3)[1];
        out[8] = (F + 3)[2];
        func_02067010((F + 9), r5, r5, r5);
        func_01ff810c((F + 9), out, out);
        {
            s32 t2  = (F + 0)[2];
            s32 t1  = (F + 0)[1];
            s32 t0  = (F + 0)[0];
            out[9]  = t0;
            out[10] = t1;
            out[11] = t2;
        }
        return;
    }
    r5 = func_02067ca0(0xb33, 0x1000);
    func_020bd064((u8 *) r7, 0, (F + 21));
    func_020bd064((u8 *) r7, 1, (F + 24));
    func_0206823c((F + 24), (F + 21), (F + 27));
    {
        s32 q1 = (F + 27)[1];
        s64 l  = (s64) (F + 27)[0] * (F + 27)[0] + (s64) q1 * q1 + (s64) (F + 27)[2] * (F + 27)[2];
        if (l >= data_02124d28) {
            func_02006a20((F + 27), (F + 27));
        }
    }
    func_01ff832c(-1638, (F + 27), (F + 21), (F + 30));
    func_0206ccdc((u8 *) r7 + 0x20, out);
    func_02067010((F + 33), r5, r5, r5);
    func_01ff810c((F + 33), out, out);
    {
        s32 t2  = (F + 30)[2];
        s32 t1  = (F + 30)[1];
        s32 t0  = (F + 30)[0];
        out[9]  = t0;
        out[10] = t1;
        out[11] = t2;
    }
}
