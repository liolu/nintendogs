/* compiler: 1.2/base -pragma "opt_dead_assignments off" -pragma "opt_propagation off" */
/* func_020da7ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x4];
    u32 unk_04;
    u8 pad_8[0x8];
    u32 unk_10;
    u32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

extern u8 data_02154940[];
extern u8 data_0214b4a4[];

void func_020dae90(void);
u32 func_020eb1c8(void);
void func_020e80d0(s32 a, s32 b, u16 *c, u32 d, u32 e);
void func_020f0358(u32 *a);
void func_020f02dc(s32 *a);
void func_020f00dc(s32 *a);
void func_020ee33c(u32 a);
void func_020ee4d4(u32 a, u32 b);
void func_020de87c(u32 a);
void func_020de4b0(void);
void func_0207c234(u32 a, u32 b, u32 c, u32 d);

void func_020da7ec(void) {
    s32 st;
    s32 k30, k32, k35;

    st = *(s32 *) ((*(u8 **) data_02154940) + 0xb8);
    if (st == 1 || st == 35) {
        func_020dae90();
        return;
    }
    if (st == 42) {
        func_020dae90();
        do {
            u8 *t_   = (*(u8 **) data_02154940) + 0xc10;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02154940) + 0xc0c);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020eb1c8() != 0) {
                if (((Obj *) s_)->unk_0c != 0) {
                    if (((Obj *) s_)->unk_08 != 0) {
                        func_020e80d0(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                      (u32) ((u32) ((*(u8 **) data_02154940) + 0x1660) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02154940) + (0x366c))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02154940) + 0xc10;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar3_ = (s32 *) (t3_ + 0x528);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_020f0358(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02154940) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_020f02dc(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_020f00dc(piVar4_);
            }
        } while (0);
        return;
    }
    if (st == 10 || st == 41) {
        if ((((Unk1 *) data_0214b4a4)->unk_02 & 1) == 0) {
            goto Lz1;
        }
        func_020ee4d4(data_0214b4a4[0], data_0214b4a4[1]);
        func_020ee33c(1);
        goto La1;
    Lz1:
        func_020ee33c(0);
    La1:
        func_020dae90();
        do {
            u8 *t_   = (*(u8 **) data_02154940) + 0xc10;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02154940) + 0xc0c);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020eb1c8() != 0) {
                if (((Obj *) s_)->unk_0c != 0) {
                    if (((Obj *) s_)->unk_08 != 0) {
                        func_020e80d0(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                      (u32) ((u32) ((*(u8 **) data_02154940) + 0x1660) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02154940) + (0x366c))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02154940) + 0xc10;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar3_ = (s32 *) (t3_ + 0x528);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_020f0358(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02154940) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_020f02dc(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_020f00dc(piVar4_);
            }
        } while (0);
        return;
    }
    if ((((Unk1 *) data_0214b4a4)->unk_02 & 1) == 0) {
        goto Lz2;
    }
    func_020ee4d4(data_0214b4a4[0], data_0214b4a4[1]);
    func_020ee33c(1);
    goto La2;
Lz2:
    func_020ee33c(0);
La2:
    func_020dae90();
    do {
        u8 *t_   = (*(u8 **) data_02154940) + 0xc10;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02154940) + 0xc0c);
        u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
        if (func_020eb1c8() != 0) {
            if (((Obj *) s_)->unk_0c != 0) {
                if (((Obj *) s_)->unk_08 != 0) {
                    func_020e80d0(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                  (u32) ((u32) ((*(u8 **) data_02154940) + 0x1660) + (0x1800)),
                                  (*(u32 *) ((*(u8 **) data_02154940) + (0x366c))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t_   = (*(u8 **) data_02154940) + 0xc10;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02154940) + 0xc0c);
        u8 *s_   = (u8 *) ((u32) t_ + (0x528));
        if (func_020eb1c8() != 0) {
            if (((Obj *) s_)->unk_0c != 0) {
                if (((Obj *) s_)->unk_08 != 0) {
                    func_020e80d0(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                  (u32) ((u32) ((*(u8 **) data_02154940) + 0x1660) + (0x1000)),
                                  (*(u32 *) ((*(u8 **) data_02154940) + (0x3668))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t3_ = (*(u8 **) data_02154940) + 0xc10;
        s32 *piVar4_;
        s32 *piVar3_;
        u32 *p7bc_;
        p7bc_   = (u32 *) (t3_ + 0x7bc);
        piVar3_ = (s32 *) (t3_ + 0x528);
        piVar4_ = piVar3_ + 9;
        if (*(s32 *) p7bc_ != 0) {
            func_020f0358(p7bc_);
        }
        switch (*(s32 *) ((*(u8 **) data_02154940) + 0xb8)) {
            case 10:
            case 35:
            case 41:
            case 42:
                goto Lloop;
        }
        if (*piVar3_ != 0) {
            func_020f02dc(piVar3_);
        }
        if (*piVar4_ != 0) {
            func_020f00dc(piVar4_);
        }
    } while (0);
Lloop: {
    u8 **pb;
    u8 *e;
    s32 i;
    pb = (u8 **) data_02154940;
    e  = *pb + 0xc10;
    e  = e + 0x528;
    e  = e + 0x48;
    i  = 0;
    do {
        if (*(s32 *) e != 0) {
            *(s32 *) e = 0;
            k35        = 35;
            k30        = 30;
            k32        = 32;
            func_0207c234(35, *(u32 *) (*pb + 0x3668) + ((u32) ((Unk2 *) e)->unk_18 << 7), ((Unk2 *) e)->unk_04,
                          ((Unk2 *) e)->unk_14);
            func_0207c234(k30, (u32) ((Unk2 *) e)->unk_1c << 5, ((Unk2 *) e)->unk_10, k32);
        }
        e  = e + 32;
        i  = i + 1;
        pb = (u8 **) data_02154940;
    } while (i < 18);
}
    func_020de87c(0);
    func_020de4b0();
}
