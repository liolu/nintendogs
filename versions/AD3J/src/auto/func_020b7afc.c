/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;
extern u8 *func_020efac8(s32, s32);
extern s32 func_020de7c8(s32, s32, s32, s32);
s32 func_020b7afc(s32 arg0, s32 arg1) {
    s32 r;
    Obj *p;
    Unk1 *v;

    r = 0;
    p = (Obj *) ((u8 *) data_021554e8 + 0x9f0);
    v = (Unk1 *) func_020efac8(p->unk_08, p->unk_0a);
    switch (arg0) {
        case 0x30006:
            switch (*(s32 *) (u8 *) p) {
                case 0:
                case 1:
                case 2:
                    r = func_020de7c8(2, 0, v->unk_06, 0);
                    break;
                case 3:
                case 4:
                    r = func_020de7c8(2, 1, v->unk_06, 0);
                    break;
            }
            break;
    }
    return r;
}
