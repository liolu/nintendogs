/* compiler: 1.2/base -pragma "opt_dead_assignments off" -pragma "opt_propagation off" */
/* func_020fd2f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02153740[];
extern u8 data_0214b024[];

void func_020a4e78(void);
u32 func_020b5010(void);
void func_020b1f04(s32 a, s32 b, u16 *c, u32 d, u32 e);
void func_020ba0a8(u32 *a);
void func_020ba02c(s32 *a);
void func_020b9e2c(s32 *a);
void func_020b8008(u32 a);
void func_020b81a0(u32 a, u32 b);
void func_020a8854(u32 a);
void func_020a8488(void);
void func_0207d0e0(u32 a, u32 b, u32 c, u32 d);

void func_020a47a0(void) {
    s32 st;
    s32 k30, k32, k35;

    st = *(s32 *) ((*(u8 **) data_02153740) + 0xb8);
    if (st == 1 || st == 35) {
        func_020a4e78();
        return;
    }
    if (st == 42) {
        func_020a4e78();
        do {
            u8 *t_   = (*(u8 **) data_02153740) + 0xa5c;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02153740) + 0xa58);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020b5010() != 0) {
                if (*(s32 *) (s_ + 0xc) != 0) {
                    if (*(s32 *) (s_ + 8) != 0) {
                        func_020b1f04(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                      (u32) ((u32) ((*(u8 **) data_02153740) + 0x14ac) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02153740) + (0x34b8))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02153740) + 0xa5c;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_020ba0a8(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02153740) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_020ba02c(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_020b9e2c(piVar4_);
            }
        } while (0);
        return;
    }
    if (st == 10 || st == 41) {
        if ((*(u16 *) (data_0214b024 + 2) & 1) == 0) {
            goto Lz1;
        }
        func_020b81a0(data_0214b024[0], data_0214b024[1]);
        func_020b8008(1);
        goto La1;
    Lz1:
        func_020b8008(0);
    La1:
        func_020a4e78();
        do {
            u8 *t_   = (*(u8 **) data_02153740) + 0xa5c;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02153740) + 0xa58);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_020b5010() != 0) {
                if (*(s32 *) (s_ + 0xc) != 0) {
                    if (*(s32 *) (s_ + 8) != 0) {
                        func_020b1f04(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                      (u32) ((u32) ((*(u8 **) data_02153740) + 0x14ac) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02153740) + (0x34b8))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02153740) + 0xa5c;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_020ba0a8(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02153740) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_020ba02c(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_020b9e2c(piVar4_);
            }
        } while (0);
        return;
    }
    if ((*(u16 *) (data_0214b024 + 2) & 1) == 0) {
        goto Lz2;
    }
    func_020b81a0(data_0214b024[0], data_0214b024[1]);
    func_020b8008(1);
    goto La2;
Lz2:
    func_020b8008(0);
La2:
    func_020a4e78();
    do {
        u8 *t_   = (*(u8 **) data_02153740) + 0xa5c;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02153740) + 0xa58);
        u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
        if (func_020b5010() != 0) {
            if (*(s32 *) (s_ + 0xc) != 0) {
                if (*(s32 *) (s_ + 8) != 0) {
                    func_020b1f04(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                  (u32) ((u32) ((*(u8 **) data_02153740) + 0x14ac) + (0x1800)),
                                  (*(u32 *) ((*(u8 **) data_02153740) + (0x34b8))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t_   = (*(u8 **) data_02153740) + 0xa5c;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02153740) + 0xa58);
        u8 *s_   = (u8 *) ((u32) t_ + (0x528));
        if (func_020b5010() != 0) {
            if (*(s32 *) (s_ + 0xc) != 0) {
                if (*(s32 *) (s_ + 8) != 0) {
                    func_020b1f04(*(s32 *) (s_ + 0xc), *(s32 *) (s_ + 8), pu_,
                                  (u32) ((u32) ((*(u8 **) data_02153740) + 0x14ac) + (0x1000)),
                                  (*(u32 *) ((*(u8 **) data_02153740) + (0x34b4))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t3_ = (*(u8 **) data_02153740) + 0xa5c;
        s32 *piVar4_;
        s32 *piVar3_;
        u32 *p7bc_;
        piVar3_ = (s32 *) (t3_ + 0x528);
        p7bc_   = (u32 *) (t3_ + 0x7bc);
        piVar4_ = piVar3_ + 9;
        if (*(s32 *) p7bc_ != 0) {
            func_020ba0a8(p7bc_);
        }
        switch (*(s32 *) ((*(u8 **) data_02153740) + 0xb8)) {
            case 10:
            case 35:
            case 41:
            case 42:
                goto Lloop;
        }
        if (*piVar3_ != 0) {
            func_020ba02c(piVar3_);
        }
        if (*piVar4_ != 0) {
            func_020b9e2c(piVar4_);
        }
    } while (0);
Lloop: {
    u8 **pb;
    u8 *e;
    s32 i;
    pb = (u8 **) data_02153740;
    e  = *pb + 0xa5c;
    e  = e + 0x528;
    e  = e + 0x48;
    i  = 0;
    do {
        if (*(s32 *) e != 0) {
            *(s32 *) e = 0;
            k35        = 35;
            k30        = 30;
            k32        = 32;
            func_0207d0e0(35, *(u32 *) (*pb + 0x34b4) + ((u32) * (s32 *) (e + 0x18) << 7), *(u32 *) (e + 4),
                          *(u32 *) (e + 0x14));
            func_0207d0e0(k30, (u32) * (s32 *) (e + 0x1c) << 5, *(u32 *) (e + 0x10), k32);
        }
        e  = e + 32;
        i  = i + 1;
        pb = (u8 **) data_02153740;
    } while (i < 18);
}
    func_020a8854(0);
    func_020a8488();
}
