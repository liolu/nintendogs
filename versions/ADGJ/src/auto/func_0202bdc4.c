/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202bdc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02137644[];
extern s32 data_02137638[];
extern u16 data_02137780[];

typedef struct {
    u8 unk_00[0x73c4];
    s32 unk_73c8;
    s32 unk_73cc;
    s32 unk_73d0;
    s32 unk_73d4;
    s32 unk_73d8;
    s32 unk_73dc;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x9e4];
    u8 *unk_9e8;
} Obj;

typedef struct {
    s32 w[3];
} V3w;
typedef struct {
    u16 a[9];
} Tab9;

extern u8 *data_0214a674;
extern u8 *data_02156a44;
extern u8 data_021520d0[];
extern void func_0202c3c4(void);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_020bfa38(s32 a, s32 b, s32 *c);

void func_0202bdc4(Obj *p1) {
    s32 A[3];
    s32 B[3];
    V3w l78;
    V3w l6c;
    u16 l60[10];
    s32 V1[3];
    s32 V2[3];
    s32 V3[3];
    s32 iv7;
    s32 *q;
    s32 sc;
    s32 *pv;
    s32 *bev;
    s32 k;

    l78           = *(V3w *) data_02137644;
    l6c           = *(V3w *) data_02137638;
    *(Tab9 *) l60 = *(Tab9 *) data_02137780;
    func_0202c3c4();
    {
        s32 s1 = *(s32 *) (p1->unk_9e8 + 8);
        q      = (s32 *) ((u8 *) data_0214a674 + 0x73c4);
        q[0]   = ((s32) (((s64) (l78.w[0]) * (s1) + 0x800) >> 12));
        q[1]   = ((s32) (((s64) (l78.w[1]) * (s1) + 0x800) >> 12));
        q[2]   = ((s32) (((s64) (l78.w[2]) * (s1) + 0x800) >> 12));
    }
    {
        s32 s2 = *(s32 *) (p1->unk_9e8 + 8);
        q      = (s32 *) ((u8 *) data_0214a674 + 0x73d0);
        q[0]   = ((s32) (((s64) (l6c.w[0]) * (s2) + 0x800) >> 12));
        q[1]   = ((s32) (((s64) (l6c.w[1]) * (s2) + 0x800) >> 12));
        q[2]   = ((s32) (((s64) (l6c.w[2]) * (s2) + 0x800) >> 12));
    }
    V1[0]      = ((Unk1 *) data_021520d0)->unk_4c;
    V1[1]      = ((Unk1 *) data_021520d0)->unk_58;
    V1[2]      = ((Unk1 *) data_021520d0)->unk_64;
    V2[0]      = ((Unk1 *) data_021520d0)->unk_50;
    V2[1]      = ((Unk1 *) data_021520d0)->unk_5c;
    V2[2]      = ((Unk1 *) data_021520d0)->unk_68;
    V3[0]      = ((Unk1 *) data_021520d0)->unk_54;
    V3[1]      = ((Unk1 *) data_021520d0)->unk_60;
    V3[2]      = ((Unk1 *) data_021520d0)->unk_6c;
    *(V3w *) A = *(V3w *) ((u8 *) p1 + 0x2f4);
    *(V3w *) B = *(V3w *) A;
    func_01ff832c(((Unk2 *) data_0214a674)->unk_73c8, V1, A, A);
    func_01ff832c(((Unk2 *) data_0214a674)->unk_73cc, V2, A, A);
    func_01ff832c(((Unk2 *) data_0214a674)->unk_73d0, V3, A, A);
    func_01ff832c(((Unk2 *) data_0214a674)->unk_73d4, V1, B, B);
    func_01ff832c(((Unk2 *) data_0214a674)->unk_73d8, V2, B, B);
    func_01ff832c(((Unk2 *) data_0214a674)->unk_73dc, V3, B, B);
    k = 0;
    do {
        u8 *g                         = data_0214a674;
        bev                           = (s32 *) data_02156a44;
        iv7                           = func_020bfa38(bev != 0 ? *bev : 0, (s16) l60[k], A);
        *(s32 *) (g + 0x73dc + k * 4) = iv7;
        pv                            = *(s32 **) ((u8 *) data_0214a674 + 0x73dc + k * 4);
        if (pv != 0) {
            sc           = (s16) * (s32 *) (p1->unk_9e8 + 8);
            pv[0x54 / 4] = sc;
            if (k == 2) {
                pv           = *(s32 **) ((u8 *) data_0214a674 + 0x73dc + k * 4);
                pv[0x20 / 4] = B[0] + *(s32 *) (*(s32 *) pv[0x18 / 4] + 4);
                pv[0x24 / 4] = B[1] + *(s32 *) (*(s32 *) pv[0x18 / 4] + 8);
                pv[0x28 / 4] = B[2] + *(s32 *) (*(s32 *) pv[0x18 / 4] + 12);
                sc           = *(s32 *) (p1->unk_9e8 + 8);
                (*(s32 **) ((u8 *) data_0214a674 + 0x73dc + k * 4))[0x50 / 4] =
                    (s16) ((s32) (((s64) sc * (25) + 0x800) >> 12));
            }
        }
        k = (s16) (k + 1);
    } while (k < 9);
    data_0214a674[6] = 1;
}
