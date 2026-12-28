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

extern u8 data_02159f08[];
extern u8 data_0214d644[];

void func_021080b4(void);
u32 func_02118ab0(void);
void func_0211592c(s32 a, s32 b, u16 *c, u32 d, u32 e);
void func_0211dbc8(u32 *a);
void func_0211db4c(s32 *a);
void func_0211d94c(s32 *a);
void func_0211bae8(u32 a);
void func_0211bc80(u32 a, u32 b);
void func_0210bae4(u32 a);
void func_0210b718(void);
void func_0207ca98(u32 a, u32 b, u32 c, u32 d);

void func_021079c4(void) {
    s32 st;
    s32 k30, k32, k35;

    st = *(s32 *) ((*(u8 **) data_02159f08) + 0xb8);
    if (st == 1 || st == 35) {
        func_021080b4();
        return;
    }
    if (st == 42) {
        func_021080b4();
        do {
            u8 *t_   = (*(u8 **) data_02159f08) + 0x1dec;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02159f08) + 0x1de8);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_02118ab0() != 0) {
                if (((Obj *) s_)->unk_0c != 0) {
                    if (((Obj *) s_)->unk_08 != 0) {
                        func_0211592c(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                      (u32) ((u32) ((*(u8 **) data_02159f08) + 0x283c) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02159f08) + (0x4848))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02159f08) + 0x1dec;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_0211dbc8(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02159f08) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_0211db4c(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_0211d94c(piVar4_);
            }
        } while (0);
        return;
    }
    if (st == 10 || st == 41) {
        if ((((Unk1 *) data_0214d644)->unk_02 & 1) == 0) {
            goto Lz1;
        }
        func_0211bc80(data_0214d644[0], data_0214d644[1]);
        func_0211bae8(1);
        goto La1;
    Lz1:
        func_0211bae8(0);
    La1:
        func_021080b4();
        do {
            u8 *t_   = (*(u8 **) data_02159f08) + 0x1dec;
            u16 *pu_ = *(u16 **) ((*(u8 **) data_02159f08) + 0x1de8);
            u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
            if (func_02118ab0() != 0) {
                if (((Obj *) s_)->unk_0c != 0) {
                    if (((Obj *) s_)->unk_08 != 0) {
                        func_0211592c(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                      (u32) ((u32) ((*(u8 **) data_02159f08) + 0x283c) + (0x1800)),
                                      (*(u32 *) ((*(u8 **) data_02159f08) + (0x4848))) >> 7);
                    }
                }
            }
        } while (0);
        do {
            u8 *t3_ = (*(u8 **) data_02159f08) + 0x1dec;
            s32 *piVar4_;
            s32 *piVar3_;
            u32 *p7bc_;
            piVar3_ = (s32 *) (t3_ + 0x528);
            p7bc_   = (u32 *) (t3_ + 0x7bc);
            piVar4_ = piVar3_ + 9;
            if (*(s32 *) p7bc_ != 0) {
                func_0211dbc8(p7bc_);
            }
            switch (*(s32 *) ((*(u8 **) data_02159f08) + 0xb8)) {
                case 10:
                case 35:
                case 41:
                case 42:
                    return;
            }
            if (*piVar3_ != 0) {
                func_0211db4c(piVar3_);
            }
            if (*piVar4_ != 0) {
                func_0211d94c(piVar4_);
            }
        } while (0);
        return;
    }
    if ((((Unk1 *) data_0214d644)->unk_02 & 1) == 0) {
        goto Lz2;
    }
    func_0211bc80(data_0214d644[0], data_0214d644[1]);
    func_0211bae8(1);
    goto La2;
Lz2:
    func_0211bae8(0);
La2:
    func_021080b4();
    do {
        u8 *t_   = (*(u8 **) data_02159f08) + 0x1dec;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02159f08) + 0x1de8);
        u8 *s_   = (u8 *) ((u32) t_ + (0x7bc));
        if (func_02118ab0() != 0) {
            if (((Obj *) s_)->unk_0c != 0) {
                if (((Obj *) s_)->unk_08 != 0) {
                    func_0211592c(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                  (u32) ((u32) ((*(u8 **) data_02159f08) + 0x283c) + (0x1800)),
                                  (*(u32 *) ((*(u8 **) data_02159f08) + (0x4848))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t_   = (*(u8 **) data_02159f08) + 0x1dec;
        u16 *pu_ = *(u16 **) ((*(u8 **) data_02159f08) + 0x1de8);
        u8 *s_   = (u8 *) ((u32) t_ + (0x528));
        if (func_02118ab0() != 0) {
            if (((Obj *) s_)->unk_0c != 0) {
                if (((Obj *) s_)->unk_08 != 0) {
                    func_0211592c(((Obj *) s_)->unk_0c, ((Obj *) s_)->unk_08, pu_,
                                  (u32) ((u32) ((*(u8 **) data_02159f08) + 0x283c) + (0x1000)),
                                  (*(u32 *) ((*(u8 **) data_02159f08) + (0x4844))) >> 7);
                }
            }
        }
    } while (0);
    do {
        u8 *t3_ = (*(u8 **) data_02159f08) + 0x1dec;
        s32 *piVar4_;
        s32 *piVar3_;
        u32 *p7bc_;
        piVar3_ = (s32 *) (t3_ + 0x528);
        p7bc_   = (u32 *) (t3_ + 0x7bc);
        piVar4_ = piVar3_ + 9;
        if (*(s32 *) p7bc_ != 0) {
            func_0211dbc8(p7bc_);
        }
        switch (*(s32 *) ((*(u8 **) data_02159f08) + 0xb8)) {
            case 10:
            case 35:
            case 41:
            case 42:
                goto Lloop;
        }
        if (*piVar3_ != 0) {
            func_0211db4c(piVar3_);
        }
        if (*piVar4_ != 0) {
            func_0211d94c(piVar4_);
        }
    } while (0);
Lloop: {
    u8 **pb;
    u8 *e;
    s32 i;
    pb = (u8 **) data_02159f08;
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
        pb = (u8 **) data_02159f08;
    } while (i < 18);
}
    func_0210bae4(0);
    func_0210b718();
}
