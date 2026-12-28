/* compiler: 1.2/base */
/* func_021157c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_0214b4a4[];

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

void func_020f1d94(u8 *p) {
    s32 iVar2;
    s32 iVar5;
    s32 bVar8;
    s32 r;
    s32 uVar3;
    s16 uVar4;

    *(s32 *) (p + 0x1cbc) = 0;
    if (*(s32 *) (data_02154940 + 0x4860) != 0 && (*(u16 *) (data_0214b4a4 + 2) & 2) != 0) {
        uVar3 = (s16) (s32) * (vu8 *) data_0214b4a4;
        uVar4 = (s16) (s32) * (vu8 *) (data_0214b4a4 + 1);
        r     = func_020ee9e0(2, uVar3, uVar4);
        switch (r) {
            case 8:
                func_020f3f08(p + 0x90, uVar3, uVar4);
                func_020e14fc();
                break;
            case 0:
                iVar2 = func_020f3f08(p + 0x54, uVar3, uVar4);
                if (iVar2 != 0) {
                    func_020e142c();
                    if (p + 0x54 != p + 0x18) {
                        func_020f3d5c(p + 0x18);
                    }
                    if (p + 0x54 != p + 0x90) {
                        func_020f3d5c(p + 0x90);
                    }
                    do {
                        s32 k_ = 0;
                        u8 *a_ = p + 0xcc;
                        u8 *b_ = p + 0x180;
                        do {
                            if ((p + 0x54) != a_) {
                                func_020f3d5c(a_);
                            }
                            if ((p + 0x54) != b_) {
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
                iVar2 = func_020f3f08(p + 0x18, uVar3, uVar4);
                if (iVar2 != 0) {
                    func_020e143c();
                    if (p + 0x18 != p + 0x54) {
                        func_020f3d5c(p + 0x54);
                    }
                    if (p + 0x18 != p + 0x90) {
                        func_020f3d5c(p + 0x90);
                    }
                    do {
                        s32 k_ = 0;
                        u8 *a_ = p + 0xcc;
                        u8 *b_ = p + 0x180;
                        do {
                            if ((p + 0x18) != a_) {
                                func_020f3d5c(a_);
                            }
                            if ((p + 0x18) != b_) {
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
                iVar2 = func_020f3f08(p + 0xcc, uVar3, uVar4);
                if (iVar2 != 0 && *(s32 *) (p + 0xc) != 0) {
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
                iVar2 = func_020f3f08(p + 0x108, uVar3, uVar4);
                if (iVar2 != 0 && *(s32 *) (p + 0x10) != 0) {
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
                iVar2 = func_020f3f08(p + 0x144, uVar3, uVar4);
                if (iVar2 != 0 && *(s32 *) (p + 0x14) != 0) {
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
                    if (*(u16 *) (q + 0x78) != 0) {
                        iVar5 = func_02092848(q);
                        if (iVar5 != 0) {
                            bVar8 = 1;
                        } else {
                            bVar8 = 0;
                            if (*(s32 *) (q + 0x640) != 0xffff || *(s32 *) (q + 0x644) != 0xffff) {
                                bVar8 = 1;
                            }
                        }
                    }
                }
                if (bVar8 != 0) {
                    iVar2 = func_020f3f08(p + 0x180, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020e140c();
                        if (p + 0x180 != p + 0x18) {
                            func_020f3d5c(p + 0x18);
                        }
                        if (p + 0x180 != p + 0x54) {
                            func_020f3d5c(p + 0x54);
                        }
                        if (p + 0x180 != p + 0x90) {
                            func_020f3d5c(p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = p + 0xcc;
                            u8 *b_ = p + 0x180;
                            do {
                                if ((p + 0x180) != a_) {
                                    func_020f3d5c(a_);
                                }
                                if ((p + 0x180) != b_) {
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
                    if (*(u16 *) (q + 0x78) != 0) {
                        iVar5 = func_02092848(q);
                        if (iVar5 != 0) {
                            bVar8 = 1;
                        } else {
                            bVar8 = 0;
                            if (*(s32 *) (q + 0x640) != 0xffff || *(s32 *) (q + 0x644) != 0xffff) {
                                bVar8 = 1;
                            }
                        }
                    }
                }
                if (bVar8 != 0) {
                    iVar2 = func_020f3f08(p + 0x1bc, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020e140c();
                        if (p + 0x1bc != p + 0x18) {
                            func_020f3d5c(p + 0x18);
                        }
                        if (p + 0x1bc != p + 0x54) {
                            func_020f3d5c(p + 0x54);
                        }
                        if (p + 0x1bc != p + 0x90) {
                            func_020f3d5c(p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = p + 0xcc;
                            u8 *b_ = p + 0x180;
                            do {
                                if ((p + 0x1bc) != a_) {
                                    func_020f3d5c(a_);
                                }
                                if ((p + 0x1bc) != b_) {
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
                    if (*(u16 *) (q + 0x78) != 0) {
                        iVar5 = func_02092848(q);
                        if (iVar5 != 0) {
                            bVar8 = 1;
                        } else {
                            bVar8 = 0;
                            if (*(s32 *) (q + 0x640) != 0xffff || *(s32 *) (q + 0x644) != 0xffff) {
                                bVar8 = 1;
                            }
                        }
                    }
                }
                if (bVar8 != 0) {
                    iVar2 = func_020f3f08(p + 0x1f8, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020e140c();
                        if (p + 0x1f8 != p + 0x18) {
                            func_020f3d5c(p + 0x18);
                        }
                        if (p + 0x1f8 != p + 0x54) {
                            func_020f3d5c(p + 0x54);
                        }
                        if (p + 0x1f8 != p + 0x90) {
                            func_020f3d5c(p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = p + 0xcc;
                            u8 *b_ = p + 0x180;
                            do {
                                if ((p + 0x1f8) != a_) {
                                    func_020f3d5c(a_);
                                }
                                if ((p + 0x1f8) != b_) {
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
    if (*(s32 *) (data_02154940 + 0x5128) == 1) {
        func_020f3d5c(p + 0x18);
        func_020f3d5c(p + 0x54);
        func_020f3d5c(p + 0x90);
        {
            s32 k_ = 0;
            u8 *a_ = p + 0xcc;
            u8 *b_ = p + 0x180;
            do {
                func_020f3d5c(a_);
                func_020f3d5c(b_);
                k_ = k_ + 1;
                a_ = a_ + 0x3c;
                b_ = b_ + 0x3c;
            } while (k_ < 3);
        }
    }
    func_020f2c84(p);
}
