#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern s32 func_02003928(s32 *arg0, s32 arg1);
extern void func_0206cf80(u16 arg0, s32 arg1, s32 arg2);
extern void func_020ebde0(u8 *arg0, s32 arg1);
extern void func_020da898(u8 *arg0);
extern s32 func_020ba7d0(void);
extern void func_020e86f0(u8 *arg0, s32 arg1, s32 arg2);
extern s32 func_020ba768(void);
extern s32 func_020e8818(void);
extern void func_020e72c0(s32 arg0);
extern void func_020e7284(void);
extern void func_020de734(u8 *arg0);
extern void func_020dfedc(u8 *arg0, s32 arg1);
extern void func_02006770(s32 arg0, void (*arg1)(void));
extern void func_020da5e4(void);
extern void func_020d9068(void);
u8 *func_020dab18(s32 arg0, s32 arg1) {
    Obj *obj;
    volatile u16 fill;

    obj           = (Obj *) ((u8 *) func_02003928((s32 *) arg1, 0x11170));
    fill          = 0;
    data_0215b8b4 = (u8 *) obj;
    func_0206cf80(fill, (s32) (u8 *) obj, 0x11170);
    obj->unk_a8 = arg0;
    func_020ebde0((u8 *) obj, arg1);
    func_020da898((u8 *) obj);
    switch (obj->unk_a8) {
        case 0:
        case 3:
        case 4:
        case 12:
        case 14:
            M2C_FIELD((u8 *) obj + 0x4000, s32 *, 0x8b4) = 1;
            func_020e86f0((u8 *) obj + 0x11140, arg1, func_020ba7d0());
            if (func_020ba768() != 0) {
                if (func_020e8818() != 0) {
                    func_020e72c0(6);
                } else {
                    func_020e72c0(7);
                }
            } else {
                func_020e7284();
            }
            break;
        case 13:
        case 15:
            break;
        default:
            func_020e72c0(0);
            M2C_FIELD((u8 *) obj + 0x4000, s32 *, 0x8b4) = 0;
            break;
    }
    func_020de734((u8 *) obj + 0x54ec);
    if (obj->unk_a8 == 1) {
        func_020dfedc(data_0215b8b4 + 0x502c, 0);
    } else {
        func_020dfedc(data_0215b8b4 + 0x502c, 1);
    }
    func_02006770(0xE, func_020d9068);
    switch (obj->unk_a8) {
        case 1:
            if (((Unk1 *) data_0215b8b4)->unk_b0 == 0) {
                ((Unk1 *) data_0215b8b4)->unk_b4 = 1;
            }
            break;
        case 13:
            if (((Unk1 *) data_0215b8b4)->unk_b0 == 0) {
                ((Unk1 *) data_0215b8b4)->unk_b4 = 0x29;
            }
            break;
        case 15:
            if (((Unk1 *) data_0215b8b4)->unk_b0 == 0) {
                ((Unk1 *) data_0215b8b4)->unk_b4 = 0x2A;
            }
            break;
        case 11:
            if (((Unk1 *) data_0215b8b4)->unk_b0 == 0) {
                ((Unk1 *) data_0215b8b4)->unk_b4 = 0x27;
            }
            break;
    }
    func_020da5e4();
    if (obj->unk_a8 == 0xF) {
        M2C_FIELD(data_0215b8b4 + 0x4000, s32 *, 0x84c) = 0x2400;
        M2C_FIELD(data_0215b8b4 + 0x5000, s32 *, 0x34)  = 1;
    }
    return (u8 *) obj;
}
