#include "m2c.h"

typedef struct {
    u8 unk_00[0x1dac];
    s16 unk_1dac;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;
extern void *data_02159e70;
extern s32 func_01ffdb08(s32);
extern s32 func_020280f0(s32);
extern s32 func_020cabcc(s32, s32);
extern u8 *func_020e8384(s32, s32);
extern s32 func_020d640c(s32, s32, s32, s32);
s32 func_0209d824(s32 arg0, s32 arg1) {
    s32 r;
    Obj *p;
    Unk1 *v;

    r = 0;
    p = (Obj *) ((u8 *) data_02159e70 + 0x1d84);
    v = (Unk1 *) func_020e8384(p->unk_08, p->unk_0a);
    switch (arg0) {
        case 0x30006:
            switch (*(s32 *) (u8 *) p) {
                case 0:
                case 1:
                case 2:
                    r = func_020d640c(2, 0, v->unk_06, 0);
                    break;
                case 3:
                case 4:
                    r = func_020d640c(2, 1, v->unk_06, 0);
                    break;
            }
            break;
        case 0x30005:
            r = func_020cabcc(func_020280f0(func_01ffdb08(((Unk2 *) data_02159e70)->unk_1dac)), arg1);
            break;
    }
    return r;
}
