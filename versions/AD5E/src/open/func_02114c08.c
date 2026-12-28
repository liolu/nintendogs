#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

void func_0210e8a8(s32);
void func_0210e898(void);
void func_0211c5fc(s32, s32, s32);
void func_02114a2c(s32);
void func_021149f0(void);

void func_02114c08(Unk1 *arg0) {
    s16 v;
    s32 old;
    u16 idx;

    v   = M2C_FIELD(((Obj *) data_02159e94)->unk_04, s16 *, 8);
    old = arg0->unk_00;
    idx = (u16) ((v + 0x3B) / 60);
    switch (idx) {
        case 3:
            arg0->unk_00 = 1;
            if (arg0->unk_00 != old) {
                func_0210e8a8(3);
            }
            break;
        case 2:
            arg0->unk_00 = 2;
            if (arg0->unk_00 != old) {
                func_0210e8a8(2);
            }
            break;
        case 1:
            arg0->unk_00 = 3;
            if (arg0->unk_00 != old) {
                func_0210e8a8(1);
            }
            break;
        case 0:
            if (arg0->unk_04 >= 0x1E || ((Unk2 *) data_02159f08)->unk_a8 == 7) {
                arg0->unk_00 = 5;
            } else {
                arg0->unk_04 = arg0->unk_04 + 1;
                arg0->unk_00 = 4;
                if (arg0->unk_00 != old) {
                    func_0210e898();
                }
            }
            break;
    }
    func_0211c5fc(0, 2, arg0->unk_00 == 1);
    func_0211c5fc(0, 1, arg0->unk_00 == 2);
    func_0211c5fc(0, 0, arg0->unk_00 == 3);
    func_0211c5fc(0, 3, arg0->unk_00 == 4);
    func_0211c5fc(0, 4, 0);
    if (arg0->unk_00 != 5) {
        return;
    }
    switch (((Unk2 *) data_02159f08)->unk_a8) {
        case 5:
            func_02114a2c(2);
            break;
        case 6:
            func_02114a2c(9);
            break;
        case 7:
            func_02114a2c(0xB);
            break;
        default:
            func_021149f0();
            break;
    }
}
