#include "m2c.h"

extern u8 data_02125c5c[];
extern u8 data_02125d74[];
extern u8 data_02125cf8[];
extern u8 data_02125df0[];
extern u8 data_02125c7c[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_0214a2c4[];
extern void *data_02149f90;
s32 func_0200db9c(u8 *arg0);

s32 func_020cb464(void *, s32);
u8 func_020108cc(s32 arg0) {
    u16 v;
    Unk1 *p;
    u8 *tbl;

    p = (Unk1 *) ((u8 *) data_02149f90 + 0x1C);
    v = ((Obj *) data_0214a2c4)->unk_18;
    if (v == 0x18) {
        tbl = (u8 *) data_02125c5c + func_0200db9c((u8 *) p) * 4;
    } else {
        switch (p->unk_04) {
            case 3:
            case 4:
            case 5:
                tbl = (u8 *) data_02125d74 + v * 4;
                break;
            case 6:
            case 7:
            case 8:
                tbl = (u8 *) data_02125cf8 + v * 4;
                break;
            case 9:
            case 10:
            case 11:
                tbl = (u8 *) data_02125df0 + v * 4;
                break;
            case 1:
            case 2:
            case 12:
                tbl = (u8 *) data_02125c7c + v * 4;
                break;
            default:
                tbl = (u8 *) data_02125d74 + v * 4;
                break;
        }
    }
    return tbl[arg0];
}
