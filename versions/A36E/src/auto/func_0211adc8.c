/* compiler: 1.2/base */
/* func_020965a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x6];
    u16 unk_06;
} Unk2;

typedef struct {
    u8 pad_0[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 pad_0[0x1c];
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u16 unk_28;
    u16 unk_2a;
    u32 unk_2c;
    u16 unk_30;
    u16 unk_32;
    u32 unk_34;
    s16 unk_38;
    u8 pad_3a[0x2];
    u16 unk_3c;
    u8 pad_3e[0x2];
    u32 unk_40;
    u16 unk_44;
    u8 pad_46[0x2];
    u32 unk_48;
    u8 pad_4c[0x4];
    s16 unk_50;
    s16 unk_52;
    u32 unk_54;
    s16 unk_58;
    u8 pad_5a[0x2];
    u32 unk_5c;
} Obj;

extern void func_0211abec(void);
extern void func_0211adc8(u8 *p);
extern u32 func_0211d0ac(u8 *p);
extern void func_0211d088(u32 a, u16 *b);
extern u8 *func_0211d878(void);
extern u32 func_020807a4(u8 *p);
extern u32 func_020808b4(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_0211cc08(u32 a);
extern void func_0211ca0c(u32 a);
extern u8 *func_0211d884(void);
extern u32 func_0211cb98(void);
extern u32 func_0211d0e4(u32 a, u16 *b);
extern u32 func_0211c9e0(u32 a);
extern void func_0207fa08(u8 *p, u32 n);

static inline void Send(void) {
    u16 id;
    func_0211d088((u32) func_0211abec, &id);
}

static inline void Report(s32 result) {
    u16 id;
    ((Obj *) data_02154b50)->unk_5c = result;
    func_0211d088((u32) func_0211abec, &id);
}

static inline s32 Tick(void) {
    if (((Obj *) data_02154b50)->unk_48 != 0 && ((Obj *) data_02154b50)->unk_58 <= 0) {
        ((Obj *) data_02154b50)->unk_50 = ((Obj *) data_02154b50)->unk_50 + 1;
        if (((Obj *) data_02154b50)->unk_50 > ((Obj *) data_02154b50)->unk_52) {
            ((Obj *) data_02154b50)->unk_50 = 0;
            ((Obj *) data_02154b50)->unk_2c = 2;
            Report(0);
            return 1;
        }
    }
    return 0;
}

static inline void Schedule(u16 id) {
    if (((Obj *) data_02154b50)->unk_34 != 1) {
        ((Obj *) data_02154b50)->unk_34 = 1;
        ((Obj *) data_02154b50)->unk_30 = id;
        ((Obj *) data_02154b50)->unk_32 = 10;
    }
}

static inline void Next(void) {
    u16 id;
    Unk2 *q;

    ((Obj *) data_02154b50)->unk_44 = func_0211cc08(((Obj *) data_02154b50)->unk_44);
    func_0211ca0c(((Obj *) data_02154b50)->unk_44);
    if (((Obj *) data_02154b50)->unk_48 == 1) {
        q         = (Unk2 *) func_0211d884();
        q->unk_06 = (u16) func_0211cb98();
    }
    if (func_0211d0e4((u32) func_0211adc8, &id) == 0) {
        Schedule(id);
    }
}

void func_0211adc8(u8 *param_1) {
    u16 out[9];

    if (func_0211d0ac(param_1) == 0) {
        return;
    }
    switch (((Obj *) data_02154b50)->unk_2c) {
        case 1:
            if (((Obj *) data_02154b50)->unk_38 == 0) {
                ((Obj *) data_02154b50)->unk_38 = 1;
            }
            break;
        case 2:
            Send();
            break;
        case 3:
            switch (((Unk1 *) param_1)->unk_08) {
                case 5:
                    if (func_020807a4(func_0211d878()) != 0) {
                        if (((Obj *) data_02154b50)->unk_24 != 0) {
                            ((void (*)(u8 *))((Obj *) data_02154b50)->unk_24)(func_0211d878());
                        }
                    }
                    if (func_020808b4(0x00400058, func_0211d878(), (u16 *) (data_02154b50 + 0x60), 5, out) == 0) {
                        if (((Obj *) data_02154b50)->unk_20 != 0) {
                            ((s32(*)(u8 *))((Obj *) data_02154b50)->unk_20)(param_1);
                        }
                        Report(1);
                    } else if (((Obj *) data_02154b50)->unk_58 <= 0 && func_0211c9e0(0x00400058) != 0 &&
                               (*(u8 *) (func_0211d878() + 0x4b) & 1) != 0) {
                        if (((Obj *) data_02154b50)->unk_20 != 0 &&
                            ((s32(*)(u8 *))((Obj *) data_02154b50)->unk_20)(param_1) == 0) {
                            if (Tick() == 0) {
                                Next();
                            }
                            return;
                        }
                        Report(0);
                    } else {
                        if (Tick() != 0) {
                            return;
                        }
                        Next();
                    }
                    func_0207fa08(func_0211d878(), 0xc0);
                    break;
                case 4:
                    if (Tick() == 0) {
                        Next();
                    }
                    break;
            }
            break;
    }
}
