/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_0202c87c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0xf2];
    u16 unk_f2;
    u8 unk_f4[0x1e];
    u16 unk_112;
} Obj;

extern u8 *data_0214da84;
extern s16 data_0213a36c[][9];
extern s16 data_0213a100[][9];
extern void func_0202d3cc(void *p);
extern s32 func_0202d930(void *p, s32 a, s32 b, u16 c, u8 d, s32 e);
extern s32 func_020a5d54(void);
extern void func_020a5a1c(s32 a, s32 b);
extern u8 *func_020a5fcc(void);

s32 func_0202c55c(u8 *p, s32 param_2) {
    s32 iVar5;
    s32 bVar3;
    s32 cVar1;
    s32 r;
    s32 fl;
    s32 iw;
    s16 row;
    Unk2 *obj;

    if (((Obj *) p)->unk_112 != 0) {
        return 0;
    }
    iVar5 = (*(s16 *) ((u8 *) p + (0xf0)));
    switch (iVar5) {
        case 111:
            return 0;
        case 1:
            if ((*(s8 *) ((u8 *) p + (0x88))) != ((Unk1 *) data_0214da84)->unk_07) {
                func_0202d3cc(p);
                return 1;
            }
            do {
                *((u8 *) p + 0xa8)             = 0;
                ((Obj *) p)->unk_112    = 0;
                (*(s16 *) ((u8 *) p + (0xf0))) = 111;
                *((u8 *) p + 0xa5)             = 0;
                *((u8 *) p + 0xa3)             = 0;
            } while (0);
            return 0;
        case 2:
        case 3:
            do {
                *((u8 *) p + 0xa8)             = 0;
                ((Obj *) p)->unk_112    = 0;
                (*(s16 *) ((u8 *) p + (0xf0))) = 111;
                *((u8 *) p + 0xa5)             = 0;
                *((u8 *) p + 0xa3)             = 0;
            } while (0);
            return 0;
        case 4:
            cVar1 = (*(s8 *) ((u8 *) p + (0x88)));
            bVar3 = 1;
            r     = func_020a5d54();
            if (cVar1 != r && cVar1 != ((Unk1 *) data_0214da84)->unk_07) {
                bVar3 = 0;
            }
            if (bVar3 == 0) {
                goto ret_ec;
            }
            switch (param_2) {
                default:
                    func_020a5a1c(5, cVar1);
                    break;
                case 1:
                    if (((Obj *) p)->unk_f2 == 0x1c) {
                        func_020a5a1c(11, cVar1);
                    } else {
                        func_020a5a1c(7, cVar1);
                    }
                    break;
                case 2:
                    func_020a5a1c(9, cVar1);
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    func_020a5a1c(13, cVar1);
                    break;
            }
            if ((*(s8 *) ((u8 *) p + (0x88))) == ((Unk1 *) data_0214da84)->unk_07) {
                obj                   = (Unk2 *) (func_020a5fcc() + 136);
                obj->unk_6c = 1;
            } else {
                obj                   = (Unk2 *) (func_020a5fcc() + 136);
                obj->unk_6c = 0;
            }
        ret_ec:
            (*(s16 *) ((u8 *) p + (0xea))) = param_2 + 0xec;
            return 1;
        case 5:
            (*(s16 *) ((u8 *) p + (0xea))) = param_2 + 0x122;
            do {
                *((u8 *) p + 0xa8)             = 0;
                ((Obj *) p)->unk_112    = 0;
                (*(s16 *) ((u8 *) p + (0xf0))) = 111;
                *((u8 *) p + 0xa5)             = 0;
                *((u8 *) p + 0xa3)             = 0;
            } while (0);
            return 1;
        case 6:
            (*(s16 *) ((u8 *) p + (0xea))) = param_2 + 0x12b;
            do {
                *((u8 *) p + 0xa8)             = 0;
                ((Obj *) p)->unk_112    = 0;
                (*(s16 *) ((u8 *) p + (0xf0))) = 111;
                *((u8 *) p + 0xa5)             = 0;
                *((u8 *) p + 0xa3)             = 0;
            } while (0);
            return 1;
        case 7:
            (*(s16 *) ((u8 *) p + (0xea))) = param_2 + 0x134;
            do {
                *((u8 *) p + 0xa8)             = 0;
                ((Obj *) p)->unk_112    = 0;
                (*(s16 *) ((u8 *) p + (0xf0))) = 111;
                *((u8 *) p + 0xa5)             = 0;
                *((u8 *) p + 0xa3)             = 0;
            } while (0);
            return 1;
        case 8:
            (*(s16 *) ((u8 *) p + (0xea))) = param_2 + 0x119;
            do {
                *((u8 *) p + 0xa8)             = 0;
                ((Obj *) p)->unk_112    = 0;
                (*(s16 *) ((u8 *) p + (0xf0))) = 111;
                *((u8 *) p + 0xa5)             = 0;
                *((u8 *) p + 0xa3)             = 0;
            } while (0);
            return 1;
        case 10:
            row                              = p[0xa5];
            (*(s16 *) ((u8 *) p + (0xea))) = data_0213a36c[row][param_2];
            return 1;
        case 11:
            row = p[0xa5];
            r   = data_0213a100[row][param_2];
            if (r != -1) {
                (*(s16 *) ((u8 *) p + (0xea))) = r;
                r                                = 1;
            } else {
                r = 0;
            }
            if (r != 0) {
                return 1;
            }
            do {
                *((u8 *) p + 0xa8)             = 0;
                ((Obj *) p)->unk_112    = 0;
                (*(s16 *) ((u8 *) p + (0xf0))) = 111;
                *((u8 *) p + 0xa5)             = 0;
                *((u8 *) p + 0xa3)             = 0;
            } while (0);
            return 1;
        default:
            goto dflt;
    }
dflt:
    fl = 0;
    iw = (*(s16 *) ((u8 *) p + (0xf0)));
    if (iw > 12 && iw < 111) {
        fl = 1;
    }
    if (fl != 0) {
        p[0xa8] = 0;
        return func_0202d930(p, 1, param_2, (u16) ((*(s16 *) ((u8 *) p + (0xf0))) - 12), p[0xa5], 1);
    }
    do {
        *((u8 *) p + 0xa8)             = 0;
        ((Obj *) p)->unk_112    = 0;
        (*(s16 *) ((u8 *) p + (0xf0))) = 111;
        *((u8 *) p + 0xa5)             = 0;
        *((u8 *) p + 0xa3)             = 0;
    } while (0);
    return 0;
}
