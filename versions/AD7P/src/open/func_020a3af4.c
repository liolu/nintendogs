#include "m2c.h"

extern u8 data_02132cbc[];
extern u8 data_02132ddc[];
extern u8 data_02132d5c[];
extern u8 data_02132e5c[];
extern u8 data_02132cdc[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_02159758[];
extern void *data_0214f954;
s32 func_020a0cb0(u8 *arg0);

s32 func_020a894c(void *, s32);
u8 func_020a3af4(s32 arg0) {
    u16 v;
    Unk1 *p;
    u8 *tbl;

    p = (Unk1 *) ((u8 *) data_0214f954 + 0x1C);
    v = ((Obj *) data_02159758)->unk_18;
    if (v == 0x18) {
        tbl = (u8 *) data_02132cbc + func_020a0cb0((u8 *) p) * 4;
    } else {
        switch (p->unk_04) {
            case 3:
            case 4:
            case 5:
                tbl = (u8 *) data_02132ddc + v * 4;
                break;
            case 6:
            case 7:
            case 8:
                tbl = (u8 *) data_02132d5c + v * 4;
                break;
            case 9:
            case 10:
            case 11:
                tbl = (u8 *) data_02132e5c + v * 4;
                break;
            case 1:
            case 2:
            case 12:
                tbl = (u8 *) data_02132cdc + v * 4;
                break;
            default:
                tbl = (u8 *) data_02132ddc + v * 4;
                break;
        }
    }
    return tbl[arg0];
}
