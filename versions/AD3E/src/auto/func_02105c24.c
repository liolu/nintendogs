/* compiler: 1.2/base */
/* func_021157c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x78];
    u16 unk_78;
    u8 unk_7a[0x5c6];
    s32 unk_640;
    s32 unk_644;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x1ca4];
    s32 unk_1cbc;
} Obj;

extern s32 func_02107e14(u8 *p, s32 a, s32 b);
extern void func_020f4da0(void);
extern void func_020f4db0(void);
extern void func_020f4d80(void);
extern void func_02107c68(u8 *p);
extern void func_020f9614(s32 a);
extern s32 func_021027bc(s32 a, s32 b, s32 c);
extern s32 func_020a5d54(void);
extern void func_020a5bf0(void);
extern void func_020f4d50(void);
extern void func_020a5c0c(s32 a);
extern void func_020f4d60(void);
extern s32 func_01ffdb08(s32 a);
extern u8 *func_0202816c(s32 a);
extern s32 func_020d0298(u8 *a);
extern void func_020f4e70(void);
extern void func_02106ae0(u8 *p);

void func_02105c24(Obj *p) {
    s32 iVar2;
    s32 iVar5;
    s32 bVar8;
    s32 r;
    s32 uVar3;
    s16 uVar4;

    p->unk_1cbc = 0;
    if (((Unk1 *) data_02159eb4)->unk_4860 != 0 && (((Unk2 *) data_0214d624)->unk_02 & 2) != 0) {
        uVar3 = (s16) (s32) * (u8 *) data_0214d624;
        uVar4 = (s16) (s32) * (u8 *) (data_0214d624 + 1);
        r     = func_021027bc(2, uVar3, uVar4);
        switch (r) {
            case 8:
                func_02107e14((u8 *) p + 0x90, uVar3, uVar4);
                func_020f4e70();
                break;
            case 0:
                iVar2 = func_02107e14((u8 *) p + 0x54, uVar3, uVar4);
                if (iVar2 != 0) {
                    func_020f4da0();
                    if ((u8 *) p + 0x54 != (u8 *) p + 0x18) {
                        func_02107c68((u8 *) p + 0x18);
                    }
                    if ((u8 *) p + 0x54 != (u8 *) p + 0x90) {
                        func_02107c68((u8 *) p + 0x90);
                    }
                    do {
                        s32 k_ = 0;
                        u8 *a_ = (u8 *) p + 0xcc;
                        u8 *b_ = (u8 *) p + 0x180;
                        do {
                            if (((u8 *) p + 0x54) != a_) {
                                func_02107c68(a_);
                            }
                            if (((u8 *) p + 0x54) != b_) {
                                func_02107c68(b_);
                            }
                            k_ = k_ + 1;
                            a_ = a_ + 0x3c;
                            b_ = b_ + 0x3c;
                        } while (k_ < 3);
                        func_020f9614(0);
                    } while (0);
                }
                break;
            case 7:
                iVar2 = func_02107e14((u8 *) p + 0x18, uVar3, uVar4);
                if (iVar2 != 0) {
                    func_020f4db0();
                    if ((u8 *) p + 0x18 != (u8 *) p + 0x54) {
                        func_02107c68((u8 *) p + 0x54);
                    }
                    if ((u8 *) p + 0x18 != (u8 *) p + 0x90) {
                        func_02107c68((u8 *) p + 0x90);
                    }
                    do {
                        s32 k_ = 0;
                        u8 *a_ = (u8 *) p + 0xcc;
                        u8 *b_ = (u8 *) p + 0x180;
                        do {
                            if (((u8 *) p + 0x18) != a_) {
                                func_02107c68(a_);
                            }
                            if (((u8 *) p + 0x18) != b_) {
                                func_02107c68(b_);
                            }
                            k_ = k_ + 1;
                            a_ = a_ + 0x3c;
                            b_ = b_ + 0x3c;
                        } while (k_ < 3);
                        func_020f9614(0);
                    } while (0);
                }
                break;
            case 1:
                iVar2 = func_02107e14((u8 *) p + 0xcc, uVar3, uVar4);
                if (iVar2 != 0 && p->unk_0c != 0) {
                    iVar2 = func_020a5d54();
                    if (iVar2 == 0) {
                        func_020a5bf0();
                        func_020f4d50();
                    } else {
                        func_020a5c0c(0);
                        func_020f4d60();
                    }
                }
                break;
            case 2:
                iVar2 = func_02107e14((u8 *) p + 0x108, uVar3, uVar4);
                if (iVar2 != 0 && p->unk_10 != 0) {
                    iVar2 = func_020a5d54();
                    if (iVar2 == 1) {
                        func_020a5bf0();
                        func_020f4d50();
                    } else {
                        func_020a5c0c(1);
                        func_020f4d60();
                    }
                }
                break;
            case 3:
                iVar2 = func_02107e14((u8 *) p + 0x144, uVar3, uVar4);
                if (iVar2 != 0 && p->unk_14 != 0) {
                    iVar2 = func_020a5d54();
                    if (iVar2 == 2) {
                        func_020a5bf0();
                        func_020f4d50();
                    } else {
                        func_020a5c0c(2);
                        func_020f4d60();
                    }
                }
                break;
            case 4:
                bVar8 = 0;
                iVar2 = func_01ffdb08(0);
                if (iVar2 != 0) {
                    u8 *q = func_0202816c(iVar2);
                    if (((Unk3 *) q)->unk_78 != 0) {
                        iVar5 = func_020d0298(q);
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
                    iVar2 = func_02107e14((u8 *) p + 0x180, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020f4d80();
                        if ((u8 *) p + 0x180 != (u8 *) p + 0x18) {
                            func_02107c68((u8 *) p + 0x18);
                        }
                        if ((u8 *) p + 0x180 != (u8 *) p + 0x54) {
                            func_02107c68((u8 *) p + 0x54);
                        }
                        if ((u8 *) p + 0x180 != (u8 *) p + 0x90) {
                            func_02107c68((u8 *) p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = (u8 *) p + 0xcc;
                            u8 *b_ = (u8 *) p + 0x180;
                            do {
                                if (((u8 *) p + 0x180) != a_) {
                                    func_02107c68(a_);
                                }
                                if (((u8 *) p + 0x180) != b_) {
                                    func_02107c68(b_);
                                }
                                k_ = k_ + 1;
                                a_ = a_ + 0x3c;
                                b_ = b_ + 0x3c;
                            } while (k_ < 3);
                            func_020f9614(0);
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
                        iVar5 = func_020d0298(q);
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
                    iVar2 = func_02107e14((u8 *) p + 0x1bc, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020f4d80();
                        if ((u8 *) p + 0x1bc != (u8 *) p + 0x18) {
                            func_02107c68((u8 *) p + 0x18);
                        }
                        if ((u8 *) p + 0x1bc != (u8 *) p + 0x54) {
                            func_02107c68((u8 *) p + 0x54);
                        }
                        if ((u8 *) p + 0x1bc != (u8 *) p + 0x90) {
                            func_02107c68((u8 *) p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = (u8 *) p + 0xcc;
                            u8 *b_ = (u8 *) p + 0x180;
                            do {
                                if (((u8 *) p + 0x1bc) != a_) {
                                    func_02107c68(a_);
                                }
                                if (((u8 *) p + 0x1bc) != b_) {
                                    func_02107c68(b_);
                                }
                                k_ = k_ + 1;
                                a_ = a_ + 0x3c;
                                b_ = b_ + 0x3c;
                            } while (k_ < 3);
                            func_020f9614(0);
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
                        iVar5 = func_020d0298(q);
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
                    iVar2 = func_02107e14((u8 *) p + 0x1f8, uVar3, uVar4);
                    if (iVar2 != 0) {
                        func_020f4d80();
                        if ((u8 *) p + 0x1f8 != (u8 *) p + 0x18) {
                            func_02107c68((u8 *) p + 0x18);
                        }
                        if ((u8 *) p + 0x1f8 != (u8 *) p + 0x54) {
                            func_02107c68((u8 *) p + 0x54);
                        }
                        if ((u8 *) p + 0x1f8 != (u8 *) p + 0x90) {
                            func_02107c68((u8 *) p + 0x90);
                        }
                        do {
                            s32 k_ = 0;
                            u8 *a_ = (u8 *) p + 0xcc;
                            u8 *b_ = (u8 *) p + 0x180;
                            do {
                                if (((u8 *) p + 0x1f8) != a_) {
                                    func_02107c68(a_);
                                }
                                if (((u8 *) p + 0x1f8) != b_) {
                                    func_02107c68(b_);
                                }
                                k_ = k_ + 1;
                                a_ = a_ + 0x3c;
                                b_ = b_ + 0x3c;
                            } while (k_ < 3);
                            func_020f9614(0);
                        } while (0);
                    }
                }
                break;
        }
    }
    func_02106ae0((u8 *) p);
}
