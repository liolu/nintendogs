/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    s16 unk_12e;
    u8 unk_130[0x288];
    s32 unk_3b8;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct V {
    s32 x, y, z;
} V;
typedef struct W {
    u8 unk_00[0x1c];
} W;

void func_020c8228(s32, V *, u8 *);
void func_020685f8(V *, u8 *, V *);
void func_01ff832c(s32, V *, V *, u8 *);
s32 func_020685b4(V *, V *);
void func_ov003_0218a970(u8 *, s32, s32, u8 *, s32, s32);
extern u8 *data_0215b894;
extern s32 data_0214fb84;
extern struct {
    u8 unk_00[0x4c];
    V v[3];
} data_02153368;

void func_ov003_0218a6ac(Unk1 *obj, s32 sel, s32 arg2) {
    V a;
    V b;
    V c1;
    V d1;
    V c2;
    V d2;
    V e1;
    V e2;
    V d3;
    s32 neg;

    a = *(V *) (((Obj *) data_0215b894)->unk_1c + 0x30);
    func_020c8228(data_0214fb84, &b, (u8 *) obj + 0x2dc);
    switch (sel) {
        default:
            c1.x = data_02153368.v[0].x;
            c1.y = data_02153368.v[1].x;
            c1.z = data_02153368.v[2].x;
            func_020685f8(&b, (u8 *) obj + 0x2dc, &d1);
            func_01ff832c(0x3000, &d1, &a, (u8 *) obj + 0x3b4);
            obj->unk_3b8 = obj->unk_3b8 + (d1.y * 3 - 0x6000);
            if (func_020685b4(&d1, &c1) > 0) {
                *(u16 *) ((u8 *) obj + 0x12e) = 0xf400;
            } else {
                obj->unk_12e = 0xc00;
            }
            break;
        case 5:
        case 6:
            neg  = (sel == 6) ? 1 : 0;
            c2.x = data_02153368.v[0].y;
            c2.y = data_02153368.v[1].y;
            c2.z = data_02153368.v[2].y;
            func_020685f8(&b, (u8 *) obj + 0x2dc, &d2);
            func_01ff832c(0x3000, &d2, &a, (u8 *) obj + 0x3b4);
            obj->unk_3b8 = obj->unk_3b8 + (d2.y * 3 - 0x5000);
            if (func_020685b4(&d2, &c2) > 0) {
                obj->unk_12e = neg ? 0x1400 : -0x1400;
            } else {
                obj->unk_12e = neg ? 0x2c00 : -0x2c00;
            }
            break;
        case 7:
        case 8:
            neg = (sel == 8) ? 1 : 0;
            func_020685f8(&b, (u8 *) obj + 0x2dc, &d3);
            e1.x = data_02153368.v[0].y;
            e1.y = data_02153368.v[1].y;
            e1.z = data_02153368.v[2].y;
            e2.x = data_02153368.v[0].z;
            e2.y = data_02153368.v[1].z;
            e2.z = data_02153368.v[2].z;
            func_01ff832c(0x2000, &d3, &a, (u8 *) obj + 0x3b4);
            func_01ff832c(0x2000, &e1, (V *) ((u8 *) obj + 0x3b4), (u8 *) obj + 0x3b4);
            func_01ff832c(0x5000, &e2, (V *) ((u8 *) obj + 0x3b4), (u8 *) obj + 0x3b4);
            if (func_020685b4(&d3, &e1) > 0) {
                obj->unk_12e = neg ? 0x4400 : -0x4400;
            } else {
                obj->unk_12e = neg ? 0x5c00 : -0x5c00;
            }
            break;
    }
    func_ov003_0218a970((u8 *) obj, sel, arg2, (u8 *) obj + 0x378, 0x1004, 0);
}
