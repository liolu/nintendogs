#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x2f0];
    s32 unk_2f4;
    s32 unk_2f8;
    s32 unk_2fc;
    u8 unk_300[0x19b8];
    s16 unk_1cb8;
} Obj;
extern u8 data_0215be48[];
extern void func_02117c54(void *);
extern void func_020fc594(s32, s32, s32);
extern void func_02117e4c(void *);
extern void func_02003d90(s32);
extern void func_02108e88(void);
extern void func_02108f44(void);
extern void func_021043fc(void);
extern void func_02109108(s32);
extern void func_021177ac(void *);
extern s32 func_01ffdb08(s32);
extern s32 func_02027708(s32);
extern s32 func_02044ccc(s32);
extern s32 func_02112854(s32, s32);
extern void func_0210f14c(s32, s32, s32, s32, s32, s32, s32, s32);
void func_021153b8(Obj *arg0) {
    s32 state;
    s32 obj;
    Unk1 *q;
    u16 idx;
    s32 i;

    arg0->unk_00  = 0;
    arg0->unk_2f4 = 0;
    arg0->unk_2f8 = 0;
    arg0->unk_2fc = 0;

    state = *(s32 *) (*(u8 **) data_0215be48 + 0xBC);
    if (state <= 0xA) {
        if (state >= 0xA) {
            goto case_a;
        }
        if (state != 4) {
            goto def;
        }
        goto case_b;
    }
    if (state > 0x22) {
        goto def;
    }
    if (state < 0x1E) {
        goto def;
    }
    if (state == 0x1E) {
        goto case_b;
    }
    if (state != 0x22) {
        goto def;
    }

case_22:
    func_02117c54((u8 *) (s32) arg0 + 0x234);
    func_02117c54((u8 *) (s32) arg0 + 0x254);
    func_02117c54((u8 *) (s32) arg0 + 0x274);
    switch (arg0->unk_1cb8) {
        case 0:
            break;
        case 1:
            func_02117c54((u8 *) (s32) arg0 + 0x294);
            break;
        case 2:
            func_02117c54((u8 *) (s32) arg0 + 0x294);
            func_02117c54((u8 *) (s32) arg0 + 0x2B4);
            func_02117c54((u8 *) (s32) arg0 + 0x2D4);
            break;
    }
    arg0->unk_2f4 = 1;
    func_020fc594(2, 8, 1);
    goto tail;

case_b:
    func_02117c54((u8 *) (s32) arg0 + 0x234);
    func_02117c54((u8 *) (s32) arg0 + 0x254);
    func_02117c54((u8 *) (s32) arg0 + 0x274);
    switch (arg0->unk_1cb8) {
        case 0:
            break;
        case 1:
            func_02117c54((u8 *) (s32) arg0 + 0x294);
            break;
        case 2:
            func_02117c54((u8 *) (s32) arg0 + 0x294);
            func_02117c54((u8 *) (s32) arg0 + 0x2B4);
            func_02117c54((u8 *) (s32) arg0 + 0x2D4);
            break;
    }
    goto tail;

case_a:
    func_020fc594(2, 8, 0);

def:
    func_02117e4c((u8 *) (s32) arg0 + 0x234);
    func_02117e4c((u8 *) (s32) arg0 + 0x254);
    func_02117e4c((u8 *) (s32) arg0 + 0x274);
    switch (arg0->unk_1cb8) {
        case 0:
            break;
        case 1:
            func_02117e4c((u8 *) (s32) arg0 + 0x294);
            break;
        case 2:
            func_02117e4c((u8 *) (s32) arg0 + 0x294);
            func_02117e4c((u8 *) (s32) arg0 + 0x2B4);
            func_02117e4c((u8 *) (s32) arg0 + 0x2D4);
            break;
    }
    func_02003d90(0x10);
    func_02108e88();
    func_02108f44();
    func_021043fc();

tail:
    state = *(s32 *) (*(u8 **) data_0215be48 + 0xA8);
    if (state == 4 || state == 0xA || state == 0xE) {
        func_02109108(1);
        func_021177ac((u8 *) (s32) arg0 + 0x18);
        func_021177ac((u8 *) (s32) arg0 + 0x54);
    } else if (state == 0) {
        func_02109108(0);
    }

    for (i = 0; i < 3; i++) {
        obj = func_01ffdb08((s16) i);
        if (obj != 0) {
            q   = (Unk1 *) (func_02044ccc(func_02027708(obj)));
            idx = (u16) (i + 6);
            func_0210f14c(2, idx, func_02112854(2, idx), q->unk_88, q->unk_8c, q->unk_90, 1, 1);
        }
    }
}
