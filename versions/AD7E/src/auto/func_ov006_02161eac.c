/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
} Obj;

s32 func_0200c508(s32, s32);
s32 func_01ffdb08(s32);
s32 func_020383f0(s32);

s32 func_ov006_02161eac(void) {
    Unk1 *p;
    s32 v;
    s32 t;

    p = (Unk1 *) ((u8 *) func_0200c508(17, 0));
    v = func_01ffdb08(((Obj *) data_0214fb88)->unk_06);
    if ((u8 *) p != 0) {
        if (v != 0) {
            t = func_020383f0(v);
            switch (t) {
                case 0:
                    return (s16) p->unk_20;
                case 1:
                    return (s16) p->unk_24;
                case 2:
                    return (s16) p->unk_28;
                default:
                    break;
            }
        }
    }
    return 0;
}
