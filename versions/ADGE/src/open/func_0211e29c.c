#include "m2c.h"

typedef struct {
    s16 unk_00;
} Unk3;

typedef struct {
    u8 unk_00[0x64];
    s16 unk_64;
    s16 unk_66;
    s16 unk_68;
    s16 unk_6a;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48bc;
} Obj;
s32 func_ov006_021601e8(void);
s32 func_ov006_021601d4(void);
s32 func_ov006_021601c0(void);
void func_02116dec(s32, s32);
void func_02116d20(s32, s32);
void func_0208f350(s32);
void func_ov006_02162a30(s32);
extern void *data_02159e70;
extern void *data_0215a064;
extern void *data_0215a044;
void func_0211e29c(Unk2 *arg0) {
    s32 state;
    s32 limit;
    s32 cur;

    if (((Obj *) data_02159e70)->unk_48bc == 1) {
        func_02116dec((s32) arg0, 0xA);
        func_02116d20((s32) arg0, 0);
        ((Unk1 *) data_0215a064)->unk_20 &= ~1;
        ((Unk1 *) data_0215a064)->unk_20 &= ~2;
        return;
    }
    state = func_ov006_021601e8();
    limit = func_ov006_021601d4();
    switch (state) {
        case 2:
        case 4:
        case 6:
        case 8:
        case 9:
            arg0->unk_64 -= 5;
            if (arg0->unk_64 < -99) {
                arg0->unk_64 = -99;
            }
            break;
    }
    if (((Unk3 *) data_0215a044)->unk_00 != 0) {
        if (state != 0) {
            cur = func_ov006_021601c0();
            if (cur == arg0->unk_66) {
                arg0->unk_66 += 1;
                if (arg0->unk_66 >= limit) {
                    arg0->unk_6a = 1;
                    func_0208f350(0xC);
                }
            }
        }
        if (arg0->unk_6a == 0) {
            if (arg0->unk_68 >= 0) {
                arg0->unk_68 += 1;
                if (arg0->unk_68 >= 0x1770) {
                    arg0->unk_6a = 2;
                    func_0208f350(7);
                }
            }
        }
    }
    if (arg0->unk_6a == 0) {
        return;
    }
    func_02116dec((s32) data_0215a064, 0x1D);
    func_02116d20((s32) data_0215a064, 0);
    func_ov006_02162a30(0);
}
