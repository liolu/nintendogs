/* compiler: 1.2/base */
/* func_021157c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x78];
    u16 unk_78;
    u8 pad_7a[0x5c6];
    s32 unk_640;
    s32 unk_644;
} Unk3;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 pad_0[0x3684];
    s32 unk_3684;
    u8 pad_3688[0x11d8];
    s32 unk_4860;
} Unk1;

typedef struct {
    u8 pad_0[0xc];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    u8 pad_18[0xac8];
    s32 unk_1ae0;
    u8 pad_1ae4[0x1d8];
    s32 unk_1cbc;
} Obj;

extern s32 func_020f3f08(u8 *p, s32 a, s32 b);
extern void func_020e142c(void);
extern void func_020e143c(void);
extern void func_020e140c(void);
extern void func_020f3d5c(u8 *p);
extern void func_020e57f0(s32 a);
extern s32 func_020ee9e0(s32 a, s32 b, s32 c);
extern s32 func_021033bc(void);
extern void func_02103258(void);
extern void func_020e13dc(void);
extern void func_02103274(s32 a);
extern void func_020e13ec(void);
extern s32 func_01ffdb08(s32 a);
extern u8 *func_0202816c(s32 a);
extern s32 func_02092848(u8 *a);
extern void func_020e14fc(void);
extern void func_020f2c84(u8 *p);

void func_020f1d94(Obj *p) {
    s32 iVar2;
    s32 iVar5;
    s32 bVar8;
    s32 r;
    s32 uVar3;
    s16 uVar4;

    p->unk_1ae0 = 0;
    if (((Unk1 *) data_02154940)->unk_3684 != 0 && (((Unk2 *) data_0214b4a4)->unk_02 & 2) != 0) {
        uVar3 = (s16) (s32) * (u8 *) data_0214b4a4;
        uVar4 = (s16) (s32) * (u8 *) (data_0214b4a4 + 1);
        r     = func_020ee9e0(2, uVar3, uVar4);
        switch (r) {
            case 8:
                func_020f3f08((u8 *) p + 0x90, uVar3, uVar4);
                func_020e14fc();
                break;
            case 0:
                iVar2 = func_020f3f08((u8 *) p + 0x54, uVar3, uVar4);
                if (iVar2 != 0) {
                    func_020e142c();
                    if ((u8 *) p + 0x54 != (u8 *) p + 0x18) {
                        func_020f3d5c((u8 *) p + 0x18);
                    }
                    if ((u8 *) p + 0x54 != (u8 *) p + 0x90) {
                        func_020f3d5c((u8 *) p + 0x90);
                    }
                    do {
                        s32 k_ = 0;
                        u8 *a_ = (u8 *) p + 0xcc;
                        u8 *b_ = (u8 *) p + 0x180;
                        do {
                            if (((u8 *) p + 0x54) != a_) {
                                func_020f3d5c(a_);
                            }
                            if (((u8 *) p + 0x54) != b_) {
                                func_020f3d5c(b_);
                            }
                            k_ = k_ + 1;
                            a_ = a_ + 0x3c;
                            b_ = b_ + 0x3c;
                        } while (k_ < 3);
                        func_020e57f0(0);
                    } while (0);
                }
                break;
            case 7:
                iVar2 = func_020f3f08((u8 *) p + 0x18, uVar3, uVar4);
                if (iVar2 != 0) {
                    func_020e143c();
                    if ((u8 *) p + 0x18 != (u8 *) p + 0x54) {
                        func_020f3d5c((u8 *) p + 0x54);
                    }
                    if ((u8 *) p + 0x18 != (u8 *) p + 0x90) {
                        func_020f3d5c((u8 *) p + 0x90);
                    }
                    do {
                        s32 k_ = 0;
                        u8 *a_ = (u8 *) p + 0xcc;
                        u8 *b_ = (u8 *) p + 0x180;
                        do {
                            if (((u8 *) p + 0x18) != a_) {
                                func_020f3d5c(a_);
                            }
                            if (((u8 *) p + 0x18) != b_) {
                                func_020f3d5c(b_);
                            }
                            k_ = k_ + 1;
                            a_ = a_ + 0x3c;
                            b_ = b_ + 0x3c;
                        } while (k_ < 3);
                        func_020e57f0(0);
                    } while (0);
                }
                break;
            case 1:
                iVar2 = func_020f3f08((u8 *) p + 0xcc, uVar3, uVar4);
                if (iVar2 != 0 && p->unk_0c != 0) {
                    iVar2 = func_021033bc();
                    if (iVar2 == 0) {
                        func_02103258();
                        func_020e13dc();
                    } else {
                        func_02103274(0);
                        func_020e13ec();
                    }
                }
                break;
            case 2:
                iVar2 = func_020f3f08((u8 *) p + 0x108, uVar3, uVar4);
                if (iVar2 != 0 && p->unk_10 != 0) {
                    iVar2 = func_021033bc();
                    if (iVar2 == 1) {
                        func_02103258();
                        func_020e13dc();
                    } else {
                        func_02103274(1);
                        func_020e13ec();
                    }
                }
                break;
            case 3:
                iVar2 = func_020f3f08((u8 *) p + 0x144, uVar3, uVar4);
                if (iVar2 != 0 && p->unk_14 != 0) {
                    iVar2 = func_021033bc();
                    if (iVar2 == 2) {
                        func_02103258();
                        func_020e13dc();
                    } else {
                        func_02103274(2);
                        func_020e13ec();
                    }
                }
                break;
            case 4:
                bVar8 = 0;
                iVar2 = func_01ffdb08(0);
                if (iVar2 != 0) {
                    u8 *q = func_0202816c(iVar2);
                    if (((Unk3 *) q)->unk_78 != 0) {
                        iVar5 = func_02092848(q);
                        if (iVar5 != 0) {
                            bVar8 = 1;
                        } else {
                            bVar8 = 0;
                            if (((Unk3 *) q)->unk_640 != 0xffff || ((Unk3 *) q)->unk_644 != 0xffff) {
                                bVar8 = 1;
                            }
                        }
                    }
                }
                if (bVar8 != 0) {
                    iVar2 = func_020f3f08((u8 *) p + 0x180, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020e140c();
                        if ((u8 *) p + 0x180 != (u8 *) p + 0x18) {
                            func_020f3d5c((u8 *) p + 0x18);
                        }
                        if ((u8 *) p + 0x180 != (u8 *) p + 0x54) {
                            func_020f3d5c((u8 *) p + 0x54);
                        }
                        if ((u8 *) p + 0x180 != (u8 *) p + 0x90) {
                            func_020f3d5c((u8 *) p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = (u8 *) p + 0xcc;
                            u8 *b_ = (u8 *) p + 0x180;
                            do {
                                if (((u8 *) p + 0x180) != a_) {
                                    func_020f3d5c(a_);
                                }
                                if (((u8 *) p + 0x180) != b_) {
                                    func_020f3d5c(b_);
                                }
                                k_ = k_ + 1;
                                a_ = a_ + 0x3c;
                                b_ = b_ + 0x3c;
                            } while (k_ < 3);
                            func_020e57f0(0);
                        } while (0);
                    }
                }
                break;
            case 5:
                bVar8 = 0;
                iVar2 = func_01ffdb08(1);
                if (iVar2 != 0) {
                    u8 *q = func_0202816c(iVar2);
                    if (((Unk3 *) q)->unk_78 != 0) {
                        iVar5 = func_02092848(q);
                        if (iVar5 != 0) {
                            bVar8 = 1;
                        } else {
                            bVar8 = 0;
                            if (((Unk3 *) q)->unk_640 != 0xffff || ((Unk3 *) q)->unk_644 != 0xffff) {
                                bVar8 = 1;
                            }
                        }
                    }
                }
                if (bVar8 != 0) {
                    iVar2 = func_020f3f08((u8 *) p + 0x1bc, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020e140c();
                        if ((u8 *) p + 0x1bc != (u8 *) p + 0x18) {
                            func_020f3d5c((u8 *) p + 0x18);
                        }
                        if ((u8 *) p + 0x1bc != (u8 *) p + 0x54) {
                            func_020f3d5c((u8 *) p + 0x54);
                        }
                        if ((u8 *) p + 0x1bc != (u8 *) p + 0x90) {
                            func_020f3d5c((u8 *) p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = (u8 *) p + 0xcc;
                            u8 *b_ = (u8 *) p + 0x180;
                            do {
                                if (((u8 *) p + 0x1bc) != a_) {
                                    func_020f3d5c(a_);
                                }
                                if (((u8 *) p + 0x1bc) != b_) {
                                    func_020f3d5c(b_);
                                }
                                k_ = k_ + 1;
                                a_ = a_ + 0x3c;
                                b_ = b_ + 0x3c;
                            } while (k_ < 3);
                            func_020e57f0(0);
                        } while (0);
                    }
                }
                break;
            case 6:
                bVar8 = 0;
                iVar2 = func_01ffdb08(2);
                if (iVar2 != 0) {
                    u8 *q = func_0202816c(iVar2);
                    if (((Unk3 *) q)->unk_78 != 0) {
                        iVar5 = func_02092848(q);
                        if (iVar5 != 0) {
                            bVar8 = 1;
                        } else {
                            bVar8 = 0;
                            if (((Unk3 *) q)->unk_640 != 0xffff || ((Unk3 *) q)->unk_644 != 0xffff) {
                                bVar8 = 1;
                            }
                        }
                    }
                }
                if (bVar8 != 0) {
                    iVar2 = func_020f3f08((u8 *) p + 0x1f8, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020e140c();
                        if ((u8 *) p + 0x1f8 != (u8 *) p + 0x18) {
                            func_020f3d5c((u8 *) p + 0x18);
                        }
                        if ((u8 *) p + 0x1f8 != (u8 *) p + 0x54) {
                            func_020f3d5c((u8 *) p + 0x54);
                        }
                        if ((u8 *) p + 0x1f8 != (u8 *) p + 0x90) {
                            func_020f3d5c((u8 *) p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = (u8 *) p + 0xcc;
                            u8 *b_ = (u8 *) p + 0x180;
                            do {
                                if (((u8 *) p + 0x1f8) != a_) {
                                    func_020f3d5c(a_);
                                }
                                if (((u8 *) p + 0x1f8) != b_) {
                                    func_020f3d5c(b_);
                                }
                                k_ = k_ + 1;
                                a_ = a_ + 0x3c;
                                b_ = b_ + 0x3c;
                            } while (k_ < 3);
                            func_020e57f0(0);
                        } while (0);
                    }
                }
                break;
        }
    }
    func_020f2c84((u8 *) p);
}
