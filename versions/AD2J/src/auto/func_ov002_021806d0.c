/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02183880 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 pad_0[0xa2];
    u8 unk_a2;
    u8 pad_a3[0x1];
    s8 unk_a4;
    u8 pad_a5[0x9];
    s8 unk_ae;
    u8 pad_af[0x7b];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x22];
    s16 unk_150;
    u8 pad_152[0x346];
    s32 unk_498;
    s32 unk_49c;
    s32 unk_4a0;
} Obj;

extern void func_020cdcec(s32 a, u8 *b, u8 *c);
extern void func_0209924c(u8 *a, u8 *b, s32 *c);
extern s32 func_02031a70(u8 *p);
extern s32 func_02098c44(s32 a);
extern s32 func_02098cb0(s32 a, s32 b);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, u8 *d);
extern void func_ov002_02180bf8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_02031820(u8 *p, s32 a, s32 b);
extern void func_ov002_02186c30(u8 *p, s32 a);
extern s32 func_020377e8(u8 *p);
extern s32 func_02033198(u8 *p, s32 a);
extern void func_02047c30(u8 *p, s32 a);
extern s32 func_020cdbf8(s32 a, u8 *b, s32 c);

typedef struct {
    u32 w[3];
} Three;

void func_ov002_021806d0(Obj *p) {
    s32 vec[3];
    s32 sum;
    s32 t;
    s32 v;
    s32 uVar;
    s32 uVarA;
    s32 sVar7;
    s32 cVar1;
    s32 cVar2;
    u32 nx;

    func_020cdcec(data_0214a670, (u8 *) p + 0x444, (u8 *) p + 0x378);
    func_0209924c((u8 *) p + 0x444, (u8 *) p + 0x360, vec);
    sum = ((s32) (((s64) (vec[2]) * (vec[2]) + 0x800) >> 12)) +
          (((s32) (((s64) (vec[0]) * (vec[0]) + 0x800) >> 12)) + ((s32) (((s64) (vec[1]) * (vec[1]) + 0x800) >> 12)));
    v = func_02031a70((u8 *) p);
    t = ((s32) (((s64) v * (0x19a0) + 0x800) >> 12));
    if (sum < ((s32) (((s64) t * (t) + 0x800) >> 12))) {
        v = func_02098c44(sum);
        v = func_02098cb0(t, v);
        func_01ff832c(v, vec, (u8 *) p + 0x360, (u8 *) p + 0x444);
    }
    *(Three *) ((u8 *) p + 0x3d8) = *(Three *) ((u8 *) p + 0x444);
    func_ov002_02180bf8((u8 *) p);

    cVar1 = p->unk_ae;
    if (cVar1 == 1) {
        goto c1;
    }
    if (cVar1 == 2) {
        goto c2;
    }
    func_02047bf8((u8 *) p, 0, 0);
    goto after;
c1: {
    s16 w = p->unk_150;
    if (w != 0x15d && w != 0x15e) {
        func_02047bf8((u8 *) p, 0, 0x15d);
    }
}
    goto after;
c2: {
    s16 w = p->unk_150;
    if (w != 0x15f && w != 0x160) {
        func_02047bf8((u8 *) p, 0, 0x15f);
    }
}
after:

    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto else1;
    }
    {
        s32 a = func_02031a70((u8 *) p);
        s32 b = func_02031a70((u8 *) p);
        t     = ((s32) (((s64) b * (a) + 0x800) >> 12));
        v     = ((s32) (((s64) t * (0x802) + 0x800) >> 12));
        if (func_020cdbf8(data_0214a670, (u8 *) p + 0x378, v) == 0) {
            goto else1;
        }
        p->unk_498 = 0;
        p->unk_49c = p->unk_49c + 1;
        v          = ((Unk1 *) data_021554c8)->unk_94;
        if (v <= 0) {
            v = -v;
        }
        p->unk_4a0 = p->unk_4a0 + v;
        {
            s32 w = ((Unk1 *) data_021554c8)->unk_98;
            if (w <= 0) {
                w = -w;
            }
            p->unk_4a0 = p->unk_4a0 + w;
        }
        goto join;
    }
else1:
    p->unk_498 = p->unk_498 + 1;
join:

    func_02031820((u8 *) p, 5, 10);
    func_ov002_02186c30((u8 *) p, 1);
    p->unk_12a = 0;
    {
        s32 a = ((Unk1 *) data_021554c8)->unk_98;
        s32 b = ((Unk1 *) data_021554c8)->unk_94;
        if (a <= 0) {
            a = -a;
        }
        if (b <= 0) {
            b = -b;
        }
        if (b + a > 2) {
            p->unk_12c = 12;
        } else {
            if (p->unk_12c != 0) {
                p->unk_12c = p->unk_12c - 1;
            }
        }
    }
    p->unk_a2 = 1;
    if (p->unk_498 > 5) {
        func_02047c30((u8 *) p, 236);
        return;
    }
    if (func_020377e8((u8 *) p) != 0) {
        return;
    }
    if (func_02033198((u8 *) p, 0) != 0) {
        return;
    }

    cVar2 = p->unk_a4;
    if (cVar2 == 1 && p->unk_49c > 60) {
        uVarA = 0;
        switch (p->unk_ae) {
            default:
                nx             = *data_0214a674 * 0x10dcd + 1;
                *data_0214a674 = nx;
                switch ((u16) (((u32) nx << 16) >> 31)) {
                    case 0:
                        uVarA = 0;
                        break;
                    case 1:
                        uVarA = 1;
                        break;
                }
                break;
            case 1:
            case 5:
                uVarA = 0;
                break;
            case 2:
            case 6:
                uVarA = 1;
                break;
        }
        func_02047c30((u8 *) p, (s16) (uVarA + 0x3a2));
        return;
    }
    if (p->unk_49c <= 200) {
        return;
    }
    switch (cVar2) {
        case 5:
            sVar7 = 0;
            goto done;
        case 4:
            sVar7 = 1;
            goto done;
        default:
            sVar7 = 2;
            goto done;
        case 1:
            sVar7 = 3;
            goto done;
    }
done:
    uVar = 0;
    switch (p->unk_ae) {
        default:
            nx             = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = nx;
            switch ((u16) (((u32) nx << 16) >> 31)) {
                case 0:
                    uVar = 0;
                    break;
                case 1:
                    uVar = 1;
                    break;
            }
            break;
        case 1:
        case 5:
            uVar = 0;
            break;
        case 2:
        case 6:
            uVar = 1;
            break;
    }
    func_02047c30((u8 *) p, (s16) (uVar + (sVar7 * 2 + 0x39c)));
}
