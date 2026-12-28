/* compiler: 1.2/base -pragma "opt_dead_assignments off" -pragma "opt_propagation off" */
/* func_020fd2f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x8];
    u32 unk_10;
    u32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

extern u8 data_02159eb4[];
extern u8 data_0214d624[];

void func_020ee6cc(void);
u32 func_020ff0c8(void);
void func_020fbf44(s32 a, s32 b, u16 *c, u32 d, u32 e);
void func_021041e0(u32 *a);
void func_02104164(s32 *a);
void func_02103f64(s32 *a);
void func_02102100(u32 a);
void func_02102298(u32 a, u32 b);
void func_020f20fc(u32 a);
void func_020f1d30(void);
void func_0207ca98(u32 a, u32 b, u32 c, u32 d);

void func_020edfdc(void) {
    s32 st;
    s32 k30, k32, k35;

    st = *(s32 *) ((*(u8 **) data_02159eb4) + 0xb8);
    if (st == 1 || st == 35) {
        func_020ee6cc();
        return;
    }
    if (st == 42) {
        func_020ee6cc();
        do {
            u8 *t_   = (*(u8 **) data_02159eb4) + 0x1dec;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02159eb4) + 0x1de8);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020ff0c8() != 0) {
                if (((Obj *) s_)->unk_0c != 0) {
                    if (((Obj *) s_)->unk_08 != 0) {
                        func_020fbf44(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                      (u32) ((u32) ((*(u8 **) data_02159eb4) + 0x283c) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02159eb4) + (0x4848))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02159eb4) + 0x1dec;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_021041e0(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02159eb4) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_02104164(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_02103f64(piVar4_);
            }
        } while (0);
        return;
    }
    if (st == 10 || st == 41) {
        if ((((Unk1 *) data_0214d624)->unk_02 & 1) == 0) {
            goto Lz1;
        }
        func_02102298(data_0214d624[0], data_0214d624[1]);
        func_02102100(1);
        goto La1;
    Lz1:
        func_02102100(0);
    La1:
        func_020ee6cc();
        do {
            u8 *t_   = (*(u8 **) data_02159eb4) + 0x1dec;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02159eb4) + 0x1de8);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020ff0c8() != 0) {
                if (((Obj *) s_)->unk_0c != 0) {
                    if (((Obj *) s_)->unk_08 != 0) {
                        func_020fbf44(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                      (u32) ((u32) ((*(u8 **) data_02159eb4) + 0x283c) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02159eb4) + (0x4848))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02159eb4) + 0x1dec;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_021041e0(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02159eb4) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_02104164(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_02103f64(piVar4_);
            }
        } while (0);
        return;
    }
    if ((((Unk1 *) data_0214d624)->unk_02 & 1) == 0) {
        goto Lz2;
    }
    func_02102298(data_0214d624[0], data_0214d624[1]);
    func_02102100(1);
    goto La2;
Lz2:
    func_02102100(0);
La2:
    func_020ee6cc();
    do {
        u8 *t_   = (*(u8 **) data_02159eb4) + 0x1dec;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02159eb4) + 0x1de8);
        u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
        if (func_020ff0c8() != 0) {
            if (((Obj *) s_)->unk_0c != 0) {
                if (((Obj *) s_)->unk_08 != 0) {
                    func_020fbf44(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                  (u32) ((u32) ((*(u8 **) data_02159eb4) + 0x283c) + (0x1800)),
                                  (*(u32 *) ((*(u8 **) data_02159eb4) + (0x4848))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t_   = (*(u8 **) data_02159eb4) + 0x1dec;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02159eb4) + 0x1de8);
        u8 *s_   = (u8 *) ((u32) t_ + (0x528));
        if (func_020ff0c8() != 0) {
            if (((Obj *) s_)->unk_0c != 0) {
                if (((Obj *) s_)->unk_08 != 0) {
                    func_020fbf44(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                  (u32) ((u32) ((*(u8 **) data_02159eb4) + 0x283c) + (0x1000)),
                                  (*(u32 *) ((*(u8 **) data_02159eb4) + (0x4844))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t3_ = (*(u8 **) data_02159eb4) + 0x1dec;
        s32 *piVar4_;
        s32 *piVar3_;
        u32 *p7bc_;
        piVar3_ = (s32 *) (t3_ + 0x528);
        p7bc_   = (u32 *) (t3_ + 0x7bc);
        piVar4_ = piVar3_ + 9;
        if (*(s32 *) p7bc_ != 0) {
            func_021041e0(p7bc_);
        }
        switch (*(s32 *) ((*(u8 **) data_02159eb4) + 0xb8)) {
            case 10:
            case 35:
            case 41:
            case 42:
                goto Lloop;
        }
        if (*piVar3_ != 0) {
            func_02104164(piVar3_);
        }
        if (*piVar4_ != 0) {
            func_02103f64(piVar4_);
        }
    } while (0);
Lloop: {
    u8 **pb;
    u8 *e;
    s32 i;
    pb = (u8 **) data_02159eb4;
    e  = *pb + 0x1dec;
    e  = e + 0x528;
    e  = e + 0x48;
    i  = 0;
    do {
        if (*(s32 *) e != 0) {
            *(s32 *) e = 0;
            k35        = 35;
            k30        = 30;
            k32        = 32;
            func_0207ca98(35, *(u32 *) (*pb + 0x4844) + ((u32) ((Unk2 *) e)->unk_18 << 7), ((Unk2 *) e)->unk_04,
                          ((Unk2 *) e)->unk_14);
            func_0207ca98(k30, (u32) ((Unk2 *) e)->unk_1c << 5, ((Unk2 *) e)->unk_10, k32);
        }
        e  = e + 32;
        i  = i + 1;
        pb = (u8 **) data_02159eb4;
    } while (i < 18);
}
    func_020f20fc(0);
    func_020f1d30();
}
