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
extern s32 func_020869ec(s32 *arg0, s32 arg1);
extern void func_02067fe0(u16 arg0, s32 arg1, s32 arg2);
extern void func_02111490(u8 *arg0, s32 arg1);
extern void func_020fee28(u8 *arg0);
extern s32 func_02094bcc(void);
extern void func_0210c9ac(u8 *arg0, s32 arg1, s32 arg2);
extern s32 func_02094b64(void);
extern s32 func_0210cad4(void);
extern void func_0210b57c(s32 arg0);
extern void func_0210b540(void);
extern void func_02102ab4(u8 *arg0);
extern void func_0210425c(u8 *arg0, s32 arg1);
extern void func_02089834(s32 arg0, void (*arg1)(void));
extern void func_020feb74(void);
extern void func_020fd600(void);
u8 *func_020ff0a0(s32 arg0, s32 arg1) {
    Obj *obj;
    volatile u16 fill;

    obj           = (Obj *) ((u8 *) func_020869ec((s32 *) arg1, 0x11178));
    fill          = 0;
    data_0215ec98 = (u8 *) obj;
    func_02067fe0(fill, (s32) (u8 *) obj, 0x11178);
    obj->unk_a8 = arg0;
    func_02111490((u8 *) obj, arg1);
    func_020fee28((u8 *) obj);
    switch (obj->unk_a8) {
        case 0:
        case 3:
        case 4:
        case 12:
        case 14:
            M2C_FIELD((u8 *) obj + 0x4000, s32 *, 0x8b4) = 1;
            func_0210c9ac((u8 *) obj + 0x11148, arg1, func_02094bcc());
            if (func_02094b64() != 0) {
                if (func_0210cad4() != 0) {
                    func_0210b57c(6);
                } else {
                    func_0210b57c(7);
                }
            } else {
                func_0210b540();
            }
            break;
        case 13:
        case 15:
            break;
        default:
            func_0210b57c(0);
            M2C_FIELD((u8 *) obj + 0x4000, s32 *, 0x8b4) = 0;
            break;
    }
    func_02102ab4((u8 *) obj + 0x54f4);
    if (obj->unk_a8 == 1) {
        func_0210425c(data_0215ec98 + 0x5034, 0);
    } else {
        func_0210425c(data_0215ec98 + 0x5034, 1);
    }
    func_02089834(0xE, func_020fd600);
    switch (obj->unk_a8) {
        case 1:
            if (((Unk1 *) data_0215ec98)->unk_b0 == 0) {
                ((Unk1 *) data_0215ec98)->unk_b4 = 1;
            }
            break;
        case 13:
            if (((Unk1 *) data_0215ec98)->unk_b0 == 0) {
                ((Unk1 *) data_0215ec98)->unk_b4 = 0x29;
            }
            break;
        case 15:
            if (((Unk1 *) data_0215ec98)->unk_b0 == 0) {
                ((Unk1 *) data_0215ec98)->unk_b4 = 0x2A;
            }
            break;
        case 11:
            if (((Unk1 *) data_0215ec98)->unk_b0 == 0) {
                ((Unk1 *) data_0215ec98)->unk_b4 = 0x27;
            }
            break;
    }
    func_020feb74();
    if (obj->unk_a8 == 0xF) {
        M2C_FIELD(data_0215ec98 + 0x4000, s32 *, 0x84c) = 0x2400;
        M2C_FIELD(data_0215ec98 + 0x5000, s32 *, 0x3c)  = 1;
    }
    return (u8 *) obj;
}
