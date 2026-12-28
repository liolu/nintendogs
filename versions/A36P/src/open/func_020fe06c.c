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
extern s32 func_020038b8(s32 *arg0, s32 arg1);
extern void func_0206c7bc(u16 arg0, s32 arg1, s32 arg2);
extern void func_0210ed94(u8 *arg0, s32 arg1);
extern void func_020fddec(u8 *arg0);
extern s32 func_02093cbc(void);
extern void func_0210bc80(u8 *arg0, s32 arg1, s32 arg2);
extern s32 func_02093c54(void);
extern s32 func_0210bda8(void);
extern void func_0210a854(s32 arg0);
extern void func_0210a818(void);
extern void func_02101c88(u8 *arg0);
extern void func_02103430(u8 *arg0, s32 arg1);
extern void func_02006700(s32 arg0, void (*arg1)(void));
extern void func_020fdb24(void);
extern void func_020fc588(void);
u8 *func_020fe06c(s32 arg0, s32 arg1) {
    Obj *obj;
    volatile u16 fill;

    obj           = (Obj *) ((u8 *) func_020038b8((s32 *) arg1, 0x1116C));
    fill          = 0;
    data_0215be48 = (u8 *) obj;
    func_0206c7bc(fill, (s32) (u8 *) obj, 0x1116C);
    obj->unk_a8 = arg0;
    func_0210ed94((u8 *) obj, arg1);
    func_020fddec((u8 *) obj);
    switch (obj->unk_a8) {
        case 0:
        case 3:
        case 4:
        case 12:
        case 14:
            M2C_FIELD((u8 *) obj + 0x4000, s32 *, 0x8B0) = 1;
            func_0210bc80((u8 *) obj + 0x1113C, arg1, func_02093cbc());
            if (func_02093c54() != 0) {
                if (func_0210bda8() != 0) {
                    func_0210a854(6);
                } else {
                    func_0210a854(7);
                }
            } else {
                func_0210a818();
            }
            break;
        case 13:
        case 15:
            break;
        default:
            func_0210a854(0);
            M2C_FIELD((u8 *) obj + 0x4000, s32 *, 0x8B0) = 0;
            break;
    }
    func_02101c88((u8 *) obj + 0x54E8);
    if (obj->unk_a8 == 1) {
        func_02103430(data_0215be48 + 0x5028, 0);
    } else {
        func_02103430(data_0215be48 + 0x5028, 1);
    }
    func_02006700(0xE, func_020fc588);
    switch (obj->unk_a8) {
        case 1:
            if (((Unk1 *) data_0215be48)->unk_b0 == 0) {
                ((Unk1 *) data_0215be48)->unk_b4 = 1;
            }
            break;
        case 13:
            if (((Unk1 *) data_0215be48)->unk_b0 == 0) {
                ((Unk1 *) data_0215be48)->unk_b4 = 0x29;
            }
            break;
        case 15:
            if (((Unk1 *) data_0215be48)->unk_b0 == 0) {
                ((Unk1 *) data_0215be48)->unk_b4 = 0x2A;
            }
            break;
        case 11:
            if (((Unk1 *) data_0215be48)->unk_b0 == 0) {
                ((Unk1 *) data_0215be48)->unk_b4 = 0x27;
            }
            break;
    }
    func_020fdb24();
    if (obj->unk_a8 == 0xF) {
        M2C_FIELD(data_0215be48 + 0x4000, s32 *, 0x848) = 0x2400;
        M2C_FIELD(data_0215be48 + 0x5000, s32 *, 0x30)  = 1;
    }
    return (u8 *) obj;
}
