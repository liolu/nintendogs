/* compiler: 1.2/base -pragma "opt_dead_assignments off" -pragma "opt_propagation off" */
/* func_020fd2f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215b8b4[];
extern u8 data_0214f728[];

void func_020da4a0(void);
u32 func_020eb9a0(void);
void func_020e81f0(s32 a, s32 b, u16 *c, u32 d, u32 e);
void func_020f0bd8(u32 *a);
void func_020f0b5c(s32 *a);
void func_020f095c(s32 *a);
void func_020eeb3c(u32 a);
void func_020eecd4(u32 a, u32 b);
void func_020de128(u32 a);
void func_020ddd5c(void);
void func_0207d000(u32 a, u32 b, u32 c, u32 d);

void func_020d9dd0(void) {
    s32 st;
    s32 k30, k32, k35;

    st = *(s32 *) ((*(u8 **) data_0215b8b4) + 0xb8);
    if (st == 1 || st == 35) {
        func_020da4a0();
        return;
    }
    if (st == 42) {
        func_020da4a0();
        do {
            u8 *t_   = (*(u8 **) data_0215b8b4) + 0x1dec;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_0215b8b4) + 0x1de8);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020eb9a0() != 0) {
                if (*(s32 *) (s_ + 0xc) != 0) {
                    if (*(s32 *) (s_ + 8) != 0) {
                        func_020e81f0(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                      (u32) ((u32) ((*(u8 **) data_0215b8b4) + 0x283c) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_0215b8b4) + (0x4848))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_0215b8b4) + 0x1dec;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_020f0bd8(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_0215b8b4) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_020f0b5c(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_020f095c(piVar4_);
            }
        } while (0);
        return;
    }
    if (st == 10 || st == 41) {
        if ((*(u16 *) (data_0214f728 + 2) & 1) == 0) {
            goto Lz1;
        }
        func_020eecd4(data_0214f728[0], data_0214f728[1]);
        func_020eeb3c(1);
        goto La1;
    Lz1:
        func_020eeb3c(0);
    La1:
        func_020da4a0();
        do {
            u8 *t_   = (*(u8 **) data_0215b8b4) + 0x1dec;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_0215b8b4) + 0x1de8);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020eb9a0() != 0) {
                if (*(s32 *) (s_ + 0xc) != 0) {
                    if (*(s32 *) (s_ + 8) != 0) {
                        func_020e81f0(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                      (u32) ((u32) ((*(u8 **) data_0215b8b4) + 0x283c) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_0215b8b4) + (0x4848))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_0215b8b4) + 0x1dec;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_020f0bd8(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_0215b8b4) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_020f0b5c(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_020f095c(piVar4_);
            }
        } while (0);
        return;
    }
    if ((*(u16 *) (data_0214f728 + 2) & 1) == 0) {
        goto Lz2;
    }
    func_020eecd4(data_0214f728[0], data_0214f728[1]);
    func_020eeb3c(1);
    goto La2;
Lz2:
    func_020eeb3c(0);
La2:
    func_020da4a0();
    do {
        u8 *t_   = (*(u8 **) data_0215b8b4) + 0x1dec;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_0215b8b4) + 0x1de8);
        u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
        if (func_020eb9a0() != 0) {
            if (*(s32 *) (s_ + 0xc) != 0) {
                if (*(s32 *) (s_ + 8) != 0) {
                    func_020e81f0(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                  (u32) ((u32) ((*(u8 **) data_0215b8b4) + 0x283c) + (0x1800)),
                                  (*(u32 *) ((*(u8 **) data_0215b8b4) + (0x4848))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t_   = (*(u8 **) data_0215b8b4) + 0x1dec;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_0215b8b4) + 0x1de8);
        u8 *s_   = (u8 *) ((u32) t_ + (0x528));
        if (func_020eb9a0() != 0) {
            if (*(s32 *) (s_ + 0xc) != 0) {
                if (*(s32 *) (s_ + 8) != 0) {
                    func_020e81f0(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                  (u32) ((u32) ((*(u8 **) data_0215b8b4) + 0x283c) + (0x1000)),
                                  (*(u32 *) ((*(u8 **) data_0215b8b4) + (0x4844))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t3_ = (*(u8 **) data_0215b8b4) + 0x1dec;
        s32 *piVar4_;
        s32 *piVar3_;
        u32 *p7bc_;
        piVar3_ = (s32 *) (t3_ + 0x528);
        p7bc_   = (u32 *) (t3_ + 0x7bc);
        piVar4_ = piVar3_ + 9;
        if (*(s32 *) p7bc_ != 0) {
            func_020f0bd8(p7bc_);
        }
        switch (*(s32 *) ((*(u8 **) data_0215b8b4) + 0xb8)) {
            case 10:
            case 35:
            case 41:
            case 42:
                goto Lloop;
        }
        if (*piVar3_ != 0) {
            func_020f0b5c(piVar3_);
        }
        if (*piVar4_ != 0) {
            func_020f095c(piVar4_);
        }
    } while (0);
Lloop: {
    u8 **pb;
    u8 *e;
    s32 i;
    pb = (u8 **) data_0215b8b4;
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
            func_0207d000(35, *(u32 *) (*pb + 0x4844) + ((u32) * (s32 *) (e + 0x18) << 7), *(u32 *) (e + 4),
                          *(u32 *) (e + 0x14));
            func_0207d000(k30, (u32) * (s32 *) (e + 0x1c) << 5, *(u32 *) (e + 0x10), k32);
        }
        e  = e + 32;
        i  = i + 1;
        pb = (u8 **) data_0215b8b4;
    } while (i < 18);
}
    func_020de128(0);
    func_020ddd5c();
}
