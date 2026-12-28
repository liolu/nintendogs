#include "m2c.h"

typedef struct {
    u8 unk_00[0x8c];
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
    u8 unk_300[0x19bc];
    s16 unk_1cb8;
} Obj;
extern u8 data_0215b8b4[];
extern void func_020f4b10(void *);
extern void func_020d9074(s32, s32, s32);
extern void func_020f4d08(void *);
extern void func_02003e00(s32);
extern void func_020e58f4(void);
extern void func_020e59b0(void);
extern void func_020e0e60(void);
extern void func_020e5b74(s32);
extern void func_020f4668(void *);
extern s32 func_01ffdb08(s32);
extern s32 func_02027778(s32);
extern s32 func_02044d3c(s32);
extern s32 func_020ef6f8(s32, s32);
extern void func_020ec01c(s32, s32, s32, s32, s32, s32, s32, s32);
void func_020f2214(Obj *arg0) {
    s32 state;
    s32 obj;
    Unk1 *q;
    u16 idx;
    s32 i;

    arg0->unk_00  = 0;
    arg0->unk_2f4 = 0;
    arg0->unk_2f8 = 0;
    arg0->unk_2fc = 0;

    state = *(s32 *) (*(u8 **) data_0215b8b4 + 0xBC);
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
    func_020f4b10((u8 *) (s32) arg0 + 0x234);
    func_020f4b10((u8 *) (s32) arg0 + 0x254);
    func_020f4b10((u8 *) (s32) arg0 + 0x274);
    switch (arg0->unk_1cb8) {
        case 0:
            break;
        case 1:
            func_020f4b10((u8 *) (s32) arg0 + 0x294);
            break;
        case 2:
            func_020f4b10((u8 *) (s32) arg0 + 0x294);
            func_020f4b10((u8 *) (s32) arg0 + 0x2B4);
            func_020f4b10((u8 *) (s32) arg0 + 0x2D4);
            break;
    }
    arg0->unk_2f4 = 1;
    func_020d9074(2, 8, 1);
    goto tail;

case_b:
    func_020f4b10((u8 *) (s32) arg0 + 0x234);
    func_020f4b10((u8 *) (s32) arg0 + 0x254);
    func_020f4b10((u8 *) (s32) arg0 + 0x274);
    switch (arg0->unk_1cb8) {
        case 0:
            break;
        case 1:
            func_020f4b10((u8 *) (s32) arg0 + 0x294);
            break;
        case 2:
            func_020f4b10((u8 *) (s32) arg0 + 0x294);
            func_020f4b10((u8 *) (s32) arg0 + 0x2B4);
            func_020f4b10((u8 *) (s32) arg0 + 0x2D4);
            break;
    }
    goto tail;

case_a:
    func_020d9074(2, 8, 0);

def:
    func_020f4d08((u8 *) (s32) arg0 + 0x234);
    func_020f4d08((u8 *) (s32) arg0 + 0x254);
    func_020f4d08((u8 *) (s32) arg0 + 0x274);
    switch (arg0->unk_1cb8) {
        case 0:
            break;
        case 1:
            func_020f4d08((u8 *) (s32) arg0 + 0x294);
            break;
        case 2:
            func_020f4d08((u8 *) (s32) arg0 + 0x294);
            func_020f4d08((u8 *) (s32) arg0 + 0x2B4);
            func_020f4d08((u8 *) (s32) arg0 + 0x2D4);
            break;
    }
    func_02003e00(0x10);
    func_020e58f4();
    func_020e59b0();
    func_020e0e60();

tail:
    state = *(s32 *) (*(u8 **) data_0215b8b4 + 0xA8);
    if (state == 4 || state == 0xA || state == 0xE) {
        func_020e5b74(1);
        func_020f4668((u8 *) (s32) arg0 + 0x18);
        func_020f4668((u8 *) (s32) arg0 + 0x54);
    } else if (state == 0) {
        func_020e5b74(0);
    }

    for (i = 0; i < 3; i++) {
        obj = func_01ffdb08((s16) i);
        if (obj != 0) {
            q   = (Unk1 *) (func_02044d3c(func_02027778(obj)));
            idx = (u16) (i + 6);
            func_020ec01c(2, idx, func_020ef6f8(2, idx), q->unk_88, q->unk_8c, q->unk_90, 1, 1);
        }
    }
}
