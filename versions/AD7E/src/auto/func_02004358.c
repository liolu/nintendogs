/* compiler: 1.2/base */
/* func_02004368 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u8 unk_0e[0x66];
    u8 *unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u16 unk_1e;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
} Obj;

extern void func_020696a0(u32 a);
extern void func_0206cff8(u32 a, u32 b, u32 c);
extern void func_02069174(void);
extern void func_02006040(void);
extern void func_02069ee8(u32 a);
extern void func_02069d7c(u32 a);
extern void func_02069c68(u32 a);
extern void func_02069bb0(u32 a);
extern void func_020699ac(u32 a);
extern void func_020698b8(u32 a);
extern void func_02069778(u32 a);
extern void func_020695f4(u32 a);
extern void func_02069578(u32 a);
extern void func_020694ec(u32 a);
extern void func_02069460(u32 a);
extern void func_020696c0(u32 a);
extern void func_02068b48(u32 a, u32 b, u32 c);
extern void func_02068b2c(u32 a);
extern void func_020783dc(void);
extern void func_0206aa70(u16 a, u8 b, s16 c, u32 d, u32 e);
extern void func_0206a950(u32 a);
extern void func_02004f80(void *p, u32 a);
extern void func_020049bc(void *p, u32 a);

typedef enum {
    GX_OBJVRAMMODE_CHAR_2D      = 0,
    GX_OBJVRAMMODE_CHAR_1D_32K  = 0x00000010,
    GX_OBJVRAMMODE_CHAR_1D_64K  = 0x00100010,
    GX_OBJVRAMMODE_CHAR_1D_128K = 0x00200010,
    GX_OBJVRAMMODE_CHAR_1D_256K = 0x00300010
} GXOBJVRamModeChar;
typedef enum {
    GX_OBJVRAMMODE_BMP_2D_W128 = 0,
    GX_OBJVRAMMODE_BMP_2D_W256 = 0x00000020,
    GX_OBJVRAMMODE_BMP_1D_128K = 0x00000040,
    GX_OBJVRAMMODE_BMP_1D_256K = 0x00400040
} GXOBJVRamModeBmp;
static inline void GX_SetOBJVRamModeChar(GXOBJVRamModeChar mode) {
    (*(vu32 *) 0x04000000) = (u32) ((*(vu32 *) 0x04000000) & ~(0x00300010) | mode);
}
static inline void GX_SetOBJVRamModeBmp(GXOBJVRamModeBmp mode) {
    (*(vu32 *) 0x04000000) = (u32) ((*(vu32 *) 0x04000000) & ~(0x00400060) | mode);
}
static inline void GXS_SetOBJVRamModeChar(GXOBJVRamModeChar mode) {
    (*(vu32 *) 0x04001000) = (u32) ((*(vu32 *) 0x04001000) & ~(0x00300010) | mode);
}
static inline void GXS_SetOBJVRamModeBmp(GXOBJVRamModeBmp mode) {
    (*(vu32 *) 0x04001000) = (u32) ((*(vu32 *) 0x04001000) & ~(0x00000060) | mode);
}

void func_02004358(u8 *param_1) {
    vu32 z4;
    vu32 z8;
    vu32 zC;
    vu32 z10;
    vu32 z14;
    u32 uVar6;

    data_0214ee9c = param_1;
    func_020696a0(0x1ff);
    zC = 0;
    func_0206cff8(zC, 0x6800000, 0xa4000);
    func_02069174();
    z4 = 0xc0;
    func_0206cff8(z4, 0x7000000, 0x400);
    z8 = 0xc0;
    func_0206cff8(z8, 0x7000400, 0x400);
    z10 = 0;
    func_0206cff8(z10, 0x5000000, 0x400);
    z14 = 0;
    func_0206cff8(z14, 0x5000400, 0x400);
    func_02006040();
    if (((Obj *) data_0214ee9c)->unk_0e != 0) {
        func_02069ee8(((Obj *) data_0214ee9c)->unk_0e);
    }
    if (((Obj *) data_0214ee9c)->unk_10 != 0) {
        func_02069d7c(((Obj *) data_0214ee9c)->unk_10);
    }
    if (((Obj *) data_0214ee9c)->unk_12 != 0) {
        func_02069c68(((Obj *) data_0214ee9c)->unk_12);
    }
    if (((Obj *) data_0214ee9c)->unk_14 != 0) {
        func_02069bb0(((Obj *) data_0214ee9c)->unk_14);
    }
    if (((Obj *) data_0214ee9c)->unk_16 != 0) {
        func_020699ac(((Obj *) data_0214ee9c)->unk_16);
    }
    if (((Obj *) data_0214ee9c)->unk_18 != 0) {
        func_020698b8(((Obj *) data_0214ee9c)->unk_18);
    }
    if (((Obj *) data_0214ee9c)->unk_1a != 0) {
        func_02069778(((Obj *) data_0214ee9c)->unk_1a);
    }
    if (((Obj *) data_0214ee9c)->unk_1c != 0) {
        func_020695f4(((Obj *) data_0214ee9c)->unk_1c);
    }
    if (((Obj *) data_0214ee9c)->unk_1e != 0) {
        func_02069578(((Obj *) data_0214ee9c)->unk_1e);
    }
    if (((Obj *) data_0214ee9c)->unk_20 != 0) {
        func_020694ec(((Obj *) data_0214ee9c)->unk_20);
    }
    if (((Obj *) data_0214ee9c)->unk_22 != 0) {
        func_02069460(((Obj *) data_0214ee9c)->unk_22);
    }
    if (((Obj *) data_0214ee9c)->unk_24 != 0) {
        func_020696c0(((Obj *) data_0214ee9c)->unk_24);
    }
    if (((Obj *) data_0214ee9c)->unk_26 != 0) {
        func_020696a0(((Obj *) data_0214ee9c)->unk_26);
    }
    func_02068b48(((Unk1 *) param_1)->unk_06, ((Unk1 *) param_1)->unk_08, ((Unk1 *) param_1)->unk_0a);
    (*(vu32 *) (0x04000000)) = ((*(vu32 *) (0x04000000)) & 0xffffe0ff) | ((u32) ((Unk1 *) param_1)->unk_02 << 8);
    func_02068b2c(((Unk1 *) param_1)->unk_0c);
    (*(vu32 *) (0x04001000)) = ((*(vu32 *) (0x04001000)) & 0xffffe0ff) | ((u32) ((Unk1 *) param_1)->unk_04 << 8);
    if (((Unk1 *) param_1)->unk_0a == 1) {
        func_020783dc();
        (*(vu16 *) (0x04000060)) = (*(vu16 *) (0x04000060)) & 0xffffcffd;
        (*(vu16 *) (0x04000060)) = ((*(vu16 *) (0x04000060)) & 0xffffcfff) | 0x10;
        uVar6                    = 0x7fff;
        (*(vu16 *) (0x04000060)) = ((*(vu16 *) (0x04000060)) & 0xffffcfff) | 4;
        (*(vu16 *) (0x04000340)) = 0;
        (*(vu16 *) (0x04000060)) = ((*(vu16 *) (0x04000060)) & 0xffffcfff) | 8;
        (*(vu16 *) (0x04000050)) = 0;
        (*(vu32 *) (0x04000540)) =
            ((u32) * (u8 *) (((Unk1 *) param_1)->unk_74 + 3) << 1) | (u32) * (u8 *) (((Unk1 *) param_1)->unk_74 + 2);
        func_0206aa70(*(u16 *) ((Unk1 *) param_1)->unk_74 & uVar6, (*(u16 *) ((Unk1 *) param_1)->unk_74 & 0x8000) >> 15, uVar6,
                      0x3f, 0);
    }
    if ((((Unk1 *) param_1)->unk_02 & 1) != 0) {
        u16 *pf                  = (u16 *) (param_1 + 44);
        (*(vu16 *) (0x04000008)) = ((*(vu16 *) (0x04000008)) & 0xfffffffc) | pf[0];
        if (pf[1] != 0) {
            (*(vu16 *) (0x04000008)) = (*(vu16 *) (0x04000008)) | 0x40;
        } else {
            (*(vu16 *) (0x04000008)) = (*(vu16 *) (0x04000008)) & 0xffffffbf;
        }
        if (((Unk1 *) param_1)->unk_0a == 1) {
            func_0206a950(0);
        } else {
            (*(vu32 *) (0x04000010)) = 0;
            (*(vu16 *) (0x04000008)) = (((u32) pf[2] << 14) | ((*(vu16 *) (0x04000008)) & 0x43)) | ((u32) pf[3] << 7) |
                                       ((u32) pf[4] << 8) | ((u32) pf[5] << 2) | ((u32) pf[6] << 13);
        }
    }
    if ((((Unk1 *) param_1)->unk_04 & 1) != 0) {
        u16 *pf = (u16 *) (param_1 + 120);
        vu16 *puVar3;
        vu16 *puVar7;
        (*(vu32 *) (0x04001010)) = 0;
        puVar3                   = (vu16 *) 0x04001008;
        *puVar3                  = (*puVar3 & 0xfffffffc) | pf[0];
        puVar7                   = (vu16 *) 0x04001008;
        if (pf[1] != 0) {
            *puVar3 = *puVar3 | 0x40;
        } else {
            *puVar3 = *puVar3 & 0xffffffbf;
        }
        *puVar7 = (((u32) pf[2] << 14) | (*puVar7 & 0x43)) | ((u32) pf[3] << 7) | ((u32) pf[4] << 8) | ((u32) pf[5] << 2) |
                  ((u32) pf[6] << 13);
    }
    if ((((Unk1 *) param_1)->unk_02 & 2) != 0) {
        u16 *pf = (u16 *) (param_1 + 60);
        vu16 *puVar3;
        vu16 *puVar7;
        (*(vu32 *) (0x04000014)) = 0;
        puVar3                   = (vu16 *) 0x0400000a;
        *puVar3                  = (*puVar3 & 0xfffffffc) | pf[0];
        puVar7                   = (vu16 *) 0x0400000a;
        if (pf[1] != 0) {
            *puVar3 = *puVar3 | 0x40;
        } else {
            *puVar3 = *puVar3 & 0xffffffbf;
        }
        *puVar7 = (((u32) pf[2] << 14) | (*puVar7 & 0x43)) | ((u32) pf[3] << 7) | ((u32) pf[4] << 8) | ((u32) pf[5] << 2) |
                  ((u32) pf[6] << 13);
    }
    if ((((Unk1 *) param_1)->unk_04 & 2) != 0) {
        u16 *pf = (u16 *) (param_1 + 136);
        vu16 *puVar3;
        vu16 *puVar7;
        (*(vu32 *) (0x04001014)) = 0;
        puVar3                   = (vu16 *) 0x0400100a;
        *puVar3                  = (*puVar3 & 0xfffffffc) | pf[0];
        puVar7                   = (vu16 *) 0x0400100a;
        if (pf[1] != 0) {
            *puVar3 = *puVar3 | 0x40;
        } else {
            *puVar3 = *puVar3 & 0xffffffbf;
        }
        *puVar7 = (((u32) pf[2] << 14) | (*puVar7 & 0x43)) | ((u32) pf[3] << 7) | ((u32) pf[4] << 8) | ((u32) pf[5] << 2) |
                  ((u32) pf[6] << 13);
    }
    if ((((Unk1 *) param_1)->unk_02 & 4) != 0) {
        func_02004f80(param_1 + 76, 1);
    }
    if ((((Unk1 *) param_1)->unk_04 & 4) != 0) {
        func_02004f80(param_1 + 152, 0);
    }
    if ((((Unk1 *) param_1)->unk_02 & 8) != 0) {
        func_020049bc(param_1 + 92, 1);
    }
    if ((((Unk1 *) param_1)->unk_04 & 8) != 0) {
        func_020049bc(param_1 + 168, 0);
    }
    if ((((Unk1 *) param_1)->unk_02 & 0x10) != 0) {
        GX_SetOBJVRamModeChar(*(GXOBJVRamModeChar *) (param_1 + 0x6c));
        GX_SetOBJVRamModeBmp(*(GXOBJVRamModeBmp *) (param_1 + 0x70));
    }
    if ((((Unk1 *) param_1)->unk_04 & 0x10) != 0) {
        GXS_SetOBJVRamModeChar(*(GXOBJVRamModeChar *) (param_1 + 0xb8));
        GXS_SetOBJVRamModeBmp(*(GXOBJVRamModeBmp *) (param_1 + 0xbc));
    }
    (*(vu16 *) (0x04000304)) = (*(vu16 *) (0x04000304)) | 0x8000;
}
