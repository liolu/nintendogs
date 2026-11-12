/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020cfd4c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020cfd4c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_0214952c;
extern u8 *data_02154b28;
extern u8 data_02149534[];
extern s32 data_02149530;
extern s32 data_02154b24;
extern u8 data_02154b2c[];
extern s32 func_02117ff8(u32 *a, u8 *b, s32 c);
extern s32 func_02117e94(u32 *a, s32 b, u8 *c, s32 d);
extern void func_02117f50(u32 *a, s32 b, u8 *c, s32 d);
extern s32 func_02117df0(u32 *a, s32 b);
extern void func_02118058(u32 *a, s32 b, u8 *c);
extern void func_02118094(u32 *a, s32 b, u32 *c);
extern void func_02117054(u8 *a, u8 *b);
extern s32 func_02117c88(u8 *a);
extern s32 func_02117c60(u8 *a);
extern s32 func_02117d20(u8 *a);
extern s32 func_02117cbc(u8 *a);
extern s32 func_02117d88(u8 *a);
extern void func_02117d90(u8 *a, s32 b);
extern void func_02117dc0(u8 *a);
extern void func_02117d98(u8 *a);
extern void func_02117404(u8 *a);
extern void func_021173d0(u8 *a, u8 *b);
extern void func_02117308(u8 *a, s32 b);
extern void func_02116cc4(u8 *a, s32 b);
typedef struct {
    u32 a[10];
    s32 x;
} Blk;
void func_021168f8(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    u8 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_0214952c) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_02117ff8(*(u32 **) (data_02154b28 + 0x38), data_02149534, 128);
            if (iVar3 != 0) {
                *(s32 *) (data_02154b28 + 8) = **(s32 **) data_02154b28 - 1;
            }
            break;
        case 1:
            Pl = data_02154b28;
            Q  = *(u32 **) (Pl + 0x38);
            vv = *(s32 *) (Pl + 8);
            if ((s32) *Q > 0) {
                iVar3 = func_02117e94(Q, vv, data_02149534, 128);
                if (iVar3 != 0) {
                    func_02117c88(data_02154b28);
                }
            }
            break;
        case 2:
            Pl = data_02154b28;
            Q  = *(u32 **) (Pl + 0x38);
            vv = *(s32 *) (Pl + 8);
            if ((s32) *Q > 0) {
                func_02117f50(Q, vv, data_02149534, 128);
            }
            break;
        case 3:
            Pl    = data_02154b28;
            iVar3 = func_02117df0(*(u32 **) (Pl + 0x38), *(s32 *) (Pl + 8));
            if (iVar3 != 0) {
                func_02117c60(data_02154b28);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = data_02154b28;
            Q  = *(u32 **) (Pl + 0x38);
            vv = *(s32 *) (Pl + 8);
            if ((s32) *Q > 0) {
                func_02118058(Q, vv, data_02149534);
            }
            break;
        case 5:
            if (data_02149530 == 1) {
                data_02149530 = 0;
            } else {
                data_02149530 = 1;
            }
            break;
        case 7:
            if (data_02154b24 == 1) {
                data_02154b24 = 0;
                Pl            = data_02154b28;
                func_02118094(*(u32 **) (Pl + 0x38), *(s32 *) (Pl + 8), s1.a);
                *(s32 *) (data_02149534 + 0x28) = s1.x;
                func_02117054(data_02149534, data_02154b2c);
            } else {
                data_02154b24 = 1;
            }
            break;
        case 8:
            func_02117dc0(data_02154b28);
            bVar4 = 1;
            break;
        case 9:
            func_02117d98(data_02154b28);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_02117c88(data_02154b28);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_02117c60(data_02154b28);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_02117d20(data_02154b28);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_02117cbc(data_02154b28);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_02117d88(data_02154b28);
            if (iVar3 == 0) {
                func_02117d90(data_02154b28, 3);
            } else {
                func_02117d90(data_02154b28, 0);
            }
            bVar4 = 1;
            break;
    }
    data_0214952c = -1;
    if (bVar4 != 0) {
        func_02117404(data_02154b28);
        func_021173d0(data_02154b28, data_02149534);
        func_02117308(data_02149534, param_2);
        func_02118094(*(u32 **) (data_02154b28 + 0x38), *(s32 *) (data_02154b28 + 8), s2.a);
        *(s32 *) (data_02149534 + 0x28) = s2.x;
        func_02117054(data_02149534, data_02154b2c);
    }
    if (data_02154b24 != 0) {
        iVar3 = func_02117d20(data_02154b28);
        if (iVar3 != 0) {
            func_02117404(data_02154b28);
            func_021173d0(data_02154b28, data_02149534);
            func_02117308(data_02149534, param_2);
            return;
        }
        data_02154b24 = 0;
        func_02118094(*(u32 **) (data_02154b28 + 0x38), *(s32 *) (data_02154b28 + 8), s3.a);
        *(s32 *) (data_02149534 + 0x28) = s3.x;
        func_02117054(data_02149534, data_02154b2c);
        return;
    }
    func_02116cc4(data_02154b28, param_2);
}
