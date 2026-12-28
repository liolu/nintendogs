#include "m2c.h"

#include "globals.h"

extern char data_0215be54[];

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x2];
    s16 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x4];
    s16 unk_0e;
    s16 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;
s32 func_020a48b4(s32, s32);
void func_020fc310(s32, s32);
void func_020fc1c0(s32, s32, s32);
s32 func_02106a78(s32 arg0) {
    Unk2 *obj;
    Unk3 *p;
    s32 r1;
    s32 v;
    s16 q;

    switch (((Obj *) data_0215942c)->unk_06) {
        case 0:
            if (arg0 == 0) {
                obj = (Unk2 *) (((Unk1 *) data_02159424)->unk_34);
                v   = (s32) obj ? obj->unk_08 : 0;
            } else {
                obj = (Unk2 *) (((Unk1 *) data_02159424)->unk_34);
                r1  = (obj->unk_06 != 0) && (arg0 == 1);
                p   = (Unk3 *) func_020a48b4(arg0, r1);
                v   = p->unk_04;
            }
            func_020fc310(v, (s32) data_0215be54);
            break;
        case 1:
            if (arg0 == 0) {
                obj = (Unk2 *) (((Unk1 *) data_02159424)->unk_34);
                v   = (s32) obj ? obj->unk_0e : 0;
            } else {
                obj = (Unk2 *) (((Unk1 *) data_02159424)->unk_34);
                r1  = (obj->unk_06 != 0) && (arg0 == 1);
                p   = (Unk3 *) func_020a48b4(arg0, r1);
                q   = (s16) ((p->unk_08 * 100) / 60);
                if (q < 0) {
                    q = 0;
                }
                v = (s16) (p->unk_04 * 100 - q);
            }
            func_020fc1c0((s16) -v, (s32) data_0215be54, 2);
            break;
        case 2:
            if (arg0 == 0) {
                obj = (Unk2 *) (((Unk1 *) data_02159424)->unk_34);
                v   = (s32) obj ? obj->unk_10 : 0;
            } else {
                obj = (Unk2 *) (((Unk1 *) data_02159424)->unk_34);
                r1  = (obj->unk_06 != 0) && (arg0 == 1);
                p   = (Unk3 *) func_020a48b4(arg0, r1);
                v   = p->unk_04;
            }
            func_020fc1c0(v, (s32) data_0215be54, 2);
            break;
        default:
            break;
    }
    return (s32) data_0215be54;
}
