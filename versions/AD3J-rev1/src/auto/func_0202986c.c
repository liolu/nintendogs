/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02029b7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x54];
    s32 unk_54;
    u8 pad_58[0x8];
    u32 unk_60;
    u8 pad_64[0x8];
    u32 unk_6c;
} Unk2;

typedef struct {
    u8 pad_0[0xc];
    s8 unk_0c;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x5f];
    s16 unk_e8;
    u8 pad_ea[0x1a];
    u16 unk_104;
    u8 pad_106[0x382];
    u32 unk_488;
    u8 pad_48c[0x558];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

extern u32 *data_0214b484;
extern u8 data_02150330[];
extern u8 *data_0214b480;

extern s32 func_021060cc(void);
extern s32 func_02009d50(s32 *a, u8 *b, u8 *c);
extern s32 func_02009c88(s32 *a, u8 *b, u8 *c);
extern s32 func_02092d80(u8 *a, u8 *b, s32 c);
extern s32 func_02092df4(u8 *a, u8 *b, s32 c);
extern void func_0202a068(u8 *p);

u32 func_0202986c(u8 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    Obj *p1 = (Obj *) (param_1);
    u32 p3  = param_3;
    u32 p4  = param_4;
    s32 s2  = param_2;
    s32 v;
    s32 r;
    s32 iVar5;
    s32 iVar7;
    s8 cVar1;
    s32 local_30[4];
    s32 t0;

    if (((s32) (u32) (*(u16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        cVar1 = p1->unk_88;
        if (cVar1 == func_021060cc() && (s32) cVar1 == ((Unk1 *) data_0214b484)->unk_0c) {
            iVar5 = 7;
            iVar7 = 7;
            if (param_2 == 0) {
                t0          = ((Unk2 *) data_02150330)->unk_54;
                local_30[0] = t0;
                local_30[1] = (((Unk2 *) data_02150330)->unk_60);
                local_30[2] = (((Unk2 *) data_02150330)->unk_6c);
                iVar5       = func_02009d50(local_30, (u8 *) p1 + 0x1a4, (u8 *) p1 + 0x18c);
                iVar7       = func_02009c88(local_30, (u8 *) p1 + 0x1a4, (u8 *) p1 + 0x18c);
            }
            if (param_3 != 0) {
                if (((p3 & (1)) != 0) && (iVar7 != 3)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x19a)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x384), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) (s2 + (326));
                        return 1;
                    }
                }
                if (((p3 & (2)) != 0) && (iVar7 != 2)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x30c), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) (s2 + (335));
                        return 1;
                    }
                }
                if (((p3 & (4)) != 0) && (iVar7 != 1)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x318), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) (s2 + (344));
                        return 1;
                    }
                }
                if (((p3 & (8)) != 0) && (iVar5 != 2 && iVar5 != 3)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x324), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) (s2 + (389));
                        return 1;
                    }
                }
                if (((p3 & (0x10)) != 0) && (iVar5 != 1 && iVar5 != 3)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x330), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) (s2 + (398));
                        return 1;
                    }
                }
                if (((p3 & (0x20)) != 0) && (iVar7 != 2 && iVar7 != 0)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x19a)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x33c), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) (s2 + (427));
                        return 1;
                    }
                }
                if (((p3 & (0x40)) != 0) && (iVar7 != 1 && iVar7 != 0)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x19a)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x348), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) (s2 + (436));
                        return 1;
                    }
                }
                if (((p3 & (0x80)) != 0) && (iVar7 != 0)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x802)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x378), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) 454;
                        return 1;
                    }
                }
                if (((p3 & (0x100)) != 0) && (iVar5 != 0)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_02092d80(data_0214b480, (u8 *) p1 + (0x36c), r) != 0) {
                        func_0202a068((u8 *) p1);
                        p1->unk_e8 = (s16) 455;
                        return 1;
                    }
                }
            }
            if (param_4 != 0) {
                if (((p4 & (1)) != 0) && (1)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x1004)) +
                                 0x800) >>
                                12));
                    if (func_02092df4(data_0214b480, (u8 *) p1 + (0x390), r) != 0) {
                        p1->unk_488 = 0;
                        p1->unk_104 = 0;
                        p1->unk_e8  = (s16) (s2 + (0xf5));
                        return 1;
                    }
                }
                if (((p4 & (2)) != 0) && (1)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x14d2)) +
                                 0x800) >>
                                12));
                    if (func_02092df4(data_0214b480, (u8 *) p1 + (0x39c), r) != 0) {
                        p1->unk_488 = 0;
                        p1->unk_104 = 0;
                        p1->unk_e8  = (s16) (s2 + (0xfe));
                        return 1;
                    }
                }
                if (((p4 & (4)) != 0) && (1)) {
                    v = *(s32 *) (p1->unk_9e4 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x14d2)) +
                                 0x800) >>
                                12));
                    if (func_02092df4(data_0214b480, (u8 *) p1 + (0x360), r) != 0) {
                        p1->unk_488 = 0;
                        p1->unk_104 = 0;
                        p1->unk_e8  = (s16) (s2 + (263));
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
