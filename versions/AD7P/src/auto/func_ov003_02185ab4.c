/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_lifetimes off" */
/* func_ov003_02185b94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x9];
    s8 unk_95;
    u8 unk_96[0x23];
    u8 unk_b9;
    u8 unk_ba[0x62];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x32];
    s16 unk_152;
    u8 unk_154[0x320];
    s32 unk_474;
    s32 unk_478;
    s32 unk_47c;
} Obj;

extern void func_020ab41c(s32 a, u8 *b, u8 *c);
extern void func_020685f8(u8 *a, u8 *b, s32 *c);
extern s32 func_020281a0(u8 *p);
extern s32 func_02067ff0(s32 a);
extern s32 func_0206805c(s32 a, s32 b);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, u8 *d);
extern void func_ov003_02185fcc(u8 *p);
extern void func_0203e93c(u8 *p, s32 a, s32 b);
extern void func_02027f50(u8 *p, s32 a, s32 b);
extern void func_ov003_0218bf70(u8 *p, s32 a);
extern s32 func_0202e30c(u8 *p);
extern s32 func_02029ba0(u8 *p, s32 a);
extern void func_0203e978(u8 *p, s32 a);
extern s32 func_020ab328(s32 a, u8 *b, s32 c);

typedef struct {
    u32 w[3];
} Three;

void func_ov003_02185ab4(Obj *p) {
    s32 vec[3];
    s32 sum;
    s32 t;
    s32 v;
    s32 uVar;
    s32 sVar7;
    s32 cVar1;
    s32 cVar2;
    u32 nx;

    func_020ab41c(data_0214fc84, (u8 *) p + 0x420, (u8 *) p + 0x360);
    func_020685f8((u8 *) p + 0x420, (u8 *) p + 0x348, vec);
    sum = ((s32) (((s64) (vec[2]) * (vec[2]) + 0x800) >> 12)) +
          (((s32) (((s64) (vec[0]) * (vec[0]) + 0x800) >> 12)) + ((s32) (((s64) (vec[1]) * (vec[1]) + 0x800) >> 12)));
    v = func_020281a0((u8 *) p);
    t = ((s32) (((s64) v * (0x19a0) + 0x800) >> 12));
    if (sum < ((s32) (((s64) t * (t) + 0x800) >> 12))) {
        v = func_02067ff0(sum);
        v = func_0206805c(t, v);
        func_01ff832c(v, vec, (u8 *) p + 0x348, (u8 *) p + 0x420);
    }
    *(Three *) ((u8 *) p + 0x3b4) = *(Three *) ((u8 *) p + 0x420);
    func_ov003_02185fcc((u8 *) p);

    cVar1 = p->unk_95;
    if (cVar1 == 1) {
        goto c1;
    }
    if (cVar1 == 2) {
        goto c2;
    }
    func_0203e93c((u8 *) p, 0, 0);
    goto after;
c1: {
    s16 w = p->unk_152;
    if (w != 0x15e && w != 0x15f) {
        func_0203e93c((u8 *) p, 0, 0x15e);
    }
}
    goto after;
c2: {
    s16 w = p->unk_152;
    if (w != 0x160 && w != 0x161) {
        func_0203e93c((u8 *) p, 0, 0x160);
    }
}
after:

    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto else1;
    }
    {
        s32 a = func_020281a0((u8 *) p);
        s32 b = func_020281a0((u8 *) p);
        t     = ((s32) (((s64) b * (a) + 0x800) >> 12));
        v     = ((s32) (((s64) t * (0x802) + 0x800) >> 12));
        if (func_020ab328(data_0214fc84, (u8 *) p + 0x360, v) == 0) {
            goto else1;
        }
        p->unk_474 = 0;
        p->unk_478 = p->unk_478 + 1;
        v          = ((Unk1 *) data_02159b2c)->unk_94;
        if (v <= 0) {
            v = -v;
        }
        p->unk_47c = p->unk_47c + v;
        {
            s32 w = ((Unk1 *) data_02159b2c)->unk_98;
            if (w <= 0) {
                w = -w;
            }
            p->unk_47c = p->unk_47c + w;
        }
        goto join;
    }
else1:
    p->unk_474 = p->unk_474 + 1;
join:

    func_02027f50((u8 *) p, 5, 10);
    func_ov003_0218bf70((u8 *) p, 1);
    p->unk_11c = 0;
    {
        s32 a = ((Unk1 *) data_02159b2c)->unk_98;
        s32 b = ((Unk1 *) data_02159b2c)->unk_94;
        if (a <= 0) {
            a = -a;
        }
        if (b <= 0) {
            b = -b;
        }
        if (b + a > 2) {
            p->unk_11e = 12;
        } else {
            if (p->unk_11e != 0) {
                p->unk_11e = p->unk_11e - 1;
            }
        }
    }
    p->unk_b9 = 1;
    if (p->unk_474 > 5) {
        func_0203e978((u8 *) p, 236);
        return;
    }
    if (func_0202e30c((u8 *) p) != 0) {
        return;
    }
    if (func_02029ba0((u8 *) p, 0) != 0) {
        return;
    }

    cVar2 = p->unk_8b;
    if (cVar2 == 1 && p->unk_478 > 60) {
        uVar = 0;
        switch (p->unk_95) {
            default:
                nx             = *data_0214fc88 * 0x10dcd + 1;
                *data_0214fc88 = nx;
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
        func_0203e978((u8 *) p, (s16) (uVar + 0x3a2));
        return;
    }
    if (p->unk_478 <= 200) {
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
    switch (p->unk_95) {
        default:
            nx             = *data_0214fc88 * 0x10dcd + 1;
            *data_0214fc88 = nx;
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
    func_0203e978((u8 *) p, (s16) (uVar + (sVar7 * 2 + 0x39c)));
}
