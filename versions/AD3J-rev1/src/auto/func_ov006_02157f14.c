/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x14];
    s32 unk_28;
    s32 unk_2c;
    u16 unk_30;
    u16 unk_32;
    s32 unk_34;
    s16 unk_38;
    u8 unk_3a[0xe];
    s32 unk_48;
} Obj;

u16 func_02065ab4(M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK func_0211f664(M2C_UNK *, s32, u16, s32, s32, s32, u16 *);
s32 func_0211f804();
extern M2C_UNK func_ov006_02157cb0;
extern M2C_UNK func_ov006_02157e54;

void func_ov006_02157f14(Unk1 *arg0) {
    u16 spC;
    void (*cb)(u8 *);
    u16 h;
    u16 k;
    u16 w;

    if (func_0211f804() != 0) {
        switch (((Obj *) data_ov006_0215bb60)->unk_2c) {
            case 1:
            case 2:
                if (((Obj *) data_ov006_0215bb60)->unk_38 == 0) {
                    ((Obj *) data_ov006_0215bb60)->unk_38 = 1;
                }
                return;
            case 3:
                switch (arg0->unk_08) {
                    case 7:
                        cb = *(void (**)(u8 *))(data_ov006_0215bb60 + 0x18);
                        if (cb != NULL) {
                            cb((u8 *) arg0);
                        }
                        if (((Obj *) data_ov006_0215bb60)->unk_28 == 3) {
                            return;
                        }
                        spC = func_02065ab4(5, &func_ov006_02157cb0, 0);
                        if (spC != 0) {
                            return;
                        }
                        func_0211f664(&func_ov006_02157e54, ((Obj *) data_ov006_0215bb60)->unk_10,
                                      (u16) ((Obj *) data_ov006_0215bb60)->unk_0c, ((Obj *) data_ov006_0215bb60)->unk_08,
                                      (s32) (u16) ((Obj *) data_ov006_0215bb60)->unk_04, 0, &spC);
                        return;
                    case 9:
                        if (((Obj *) data_ov006_0215bb60)->unk_34 == 1) {
                            return;
                        }
                        ((Obj *) data_ov006_0215bb60)->unk_34 = 1;
                        ((Obj *) data_ov006_0215bb60)->unk_30 = 0x14;
                        ((Obj *) data_ov006_0215bb60)->unk_32 = 0xC;
                        return;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                    default:
                        break;
                }
                break;
        }
    } else {
        if (((Obj *) data_ov006_0215bb60)->unk_48 == 1) {
            if (((Obj *) data_ov006_0215bb60)->unk_38 == 0) {
                ((Obj *) data_ov006_0215bb60)->unk_38 = 1;
            }
            return;
        }
        k = arg0->unk_02;
        if (k == 11) {
            w = arg0->unk_00;
            if (((Obj *) data_ov006_0215bb60)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov006_0215bb60)->unk_34 = 1;
            ((Obj *) data_ov006_0215bb60)->unk_30 = k;
            ((Obj *) data_ov006_0215bb60)->unk_32 = w;
            return;
        }
        if (k == 12) {
            w = arg0->unk_00;
            if (((Obj *) data_ov006_0215bb60)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov006_0215bb60)->unk_34 = 1;
            ((Obj *) data_ov006_0215bb60)->unk_30 = k;
            ((Obj *) data_ov006_0215bb60)->unk_32 = w;
            return;
        }
        if (k == 1) {
            w = arg0->unk_00;
            if (((Obj *) data_ov006_0215bb60)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov006_0215bb60)->unk_34 = 1;
            ((Obj *) data_ov006_0215bb60)->unk_30 = k;
            ((Obj *) data_ov006_0215bb60)->unk_32 = w;
        }
    }
}
