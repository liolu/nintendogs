/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x1dac];
    s16 unk_1dac;
} Unk2;

typedef struct {
    u8 pad_0[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 pad_0[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;
extern s32 func_01ffd77c(s32);
extern s32 func_020231d0(s32);
extern s32 func_02090460(s32, s32);
extern u8 *func_02111680(s32, s32);
extern s32 func_020fd9b0(s32, s32, s32, s32);
s32 func_02120ce4(s32 arg0, s32 arg1) {
    s32 r;
    Obj *p;
    Unk1 *v;

    r = 0;
    p = (Obj *) ((u8 *) data_0215ec98 + 0x1d88);
    v = (Unk1 *) func_02111680(p->unk_08, p->unk_0a);
    switch (arg0) {
        case 0x30006:
            switch (*(s32 *) (u8 *) p) {
                case 0:
                case 1:
                case 2:
                    r = func_020fd9b0(2, 0, v->unk_06, 0);
                    break;
                case 3:
                case 4:
                    r = func_020fd9b0(2, 1, v->unk_06, 0);
                    break;
            }
            break;
    }
    return r;
}
