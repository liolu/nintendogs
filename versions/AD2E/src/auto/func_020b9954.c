/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020cfd4c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020cfd4c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_0213eee0;
extern u8 *data_02155638;
extern u8 data_0213eee8[];
extern s32 data_0213eee4;
extern s32 data_02155634;
extern u8 data_0215563c[];
extern s32 func_020bb054(u32 *a, u8 *b, s32 c);
extern s32 func_020baef0(u32 *a, s32 b, u8 *c, s32 d);
extern void func_020bafac(u32 *a, s32 b, u8 *c, s32 d);
extern s32 func_020bae4c(u32 *a, s32 b);
extern void func_020bb0b4(u32 *a, s32 b, u8 *c);
extern void func_020bb0f0(u32 *a, s32 b, u32 *c);
extern void func_020ba0b0(u8 *a, u8 *b);
extern s32 func_020bace4(u8 *a);
extern s32 func_020bacbc(u8 *a);
extern s32 func_020bad7c(u8 *a);
extern s32 func_020bad18(u8 *a);
extern s32 func_020bade4(u8 *a);
extern void func_020badec(u8 *a, s32 b);
extern void func_020bae1c(u8 *a);
extern void func_020badf4(u8 *a);
extern void func_020ba460(u8 *a);
extern void func_020ba42c(u8 *a, u8 *b);
extern void func_020ba364(u8 *a, s32 b);
extern void func_020b9d20(u8 *a, s32 b);
typedef struct {
    u32 a[10];
    s32 x;
} Blk;
void func_020b9954(s32 param_1, s32 param_2) {
    Blk s1;
    Blk s2;
    Blk s3;
    s32 iVar3;
    s32 bVar4;
    u8 *Pl;
    u32 *Q;
    s32 vv;

    bVar4 = 0;
    switch (data_0213eee0) {
        case -1:
        case 6:
            break;
        case 0:
            iVar3 = func_020bb054(*(u32 **) (data_02155638 + 0x38), data_0213eee8, 128);
            if (iVar3 != 0) {
                *(s32 *) (data_02155638 + 8) = **(s32 **) data_02155638 - 1;
            }
            break;
        case 1:
            Pl = data_02155638;
            Q  = *(u32 **) (Pl + 0x38);
            vv = *(s32 *) (Pl + 8);
            if ((s32) *Q > 0) {
                iVar3 = func_020baef0(Q, vv, data_0213eee8, 128);
                if (iVar3 != 0) {
                    func_020bace4(data_02155638);
                }
            }
            break;
        case 2:
            Pl = data_02155638;
            Q  = *(u32 **) (Pl + 0x38);
            vv = *(s32 *) (Pl + 8);
            if ((s32) *Q > 0) {
                func_020bafac(Q, vv, data_0213eee8, 128);
            }
            break;
        case 3:
            Pl    = data_02155638;
            iVar3 = func_020bae4c(*(u32 **) (Pl + 0x38), *(s32 *) (Pl + 8));
            if (iVar3 != 0) {
                func_020bacbc(data_02155638);
                bVar4 = 1;
            }
            break;
        case 4:
            Pl = data_02155638;
            Q  = *(u32 **) (Pl + 0x38);
            vv = *(s32 *) (Pl + 8);
            if ((s32) *Q > 0) {
                func_020bb0b4(Q, vv, data_0213eee8);
            }
            break;
        case 5:
            if (data_0213eee4 == 1) {
                data_0213eee4 = 0;
            } else {
                data_0213eee4 = 1;
            }
            break;
        case 7:
            if (data_02155634 == 1) {
                data_02155634 = 0;
                Pl            = data_02155638;
                func_020bb0f0(*(u32 **) (Pl + 0x38), *(s32 *) (Pl + 8), s1.a);
                *(s32 *) (data_0213eee8 + 0x28) = s1.x;
                func_020ba0b0(data_0213eee8, data_0215563c);
            } else {
                data_02155634 = 1;
            }
            break;
        case 8:
            func_020bae1c(data_02155638);
            bVar4 = 1;
            break;
        case 9:
            func_020badf4(data_02155638);
            bVar4 = 1;
            break;
        case 10:
            iVar3 = func_020bace4(data_02155638);
            bVar4 = iVar3 != 0;
            break;
        case 11:
            iVar3 = func_020bacbc(data_02155638);
            bVar4 = iVar3 != 0;
            break;
        case 12:
            iVar3 = func_020bad7c(data_02155638);
            bVar4 = iVar3 != 0;
            break;
        case 13:
            iVar3 = func_020bad18(data_02155638);
            bVar4 = iVar3 != 0;
            break;
        case 14:
            iVar3 = func_020bade4(data_02155638);
            if (iVar3 == 0) {
                func_020badec(data_02155638, 3);
            } else {
                func_020badec(data_02155638, 0);
            }
            bVar4 = 1;
            break;
    }
    data_0213eee0 = -1;
    if (bVar4 != 0) {
        func_020ba460(data_02155638);
        func_020ba42c(data_02155638, data_0213eee8);
        func_020ba364(data_0213eee8, param_2);
        func_020bb0f0(*(u32 **) (data_02155638 + 0x38), *(s32 *) (data_02155638 + 8), s2.a);
        *(s32 *) (data_0213eee8 + 0x28) = s2.x;
        func_020ba0b0(data_0213eee8, data_0215563c);
    }
    if (data_02155634 != 0) {
        iVar3 = func_020bad7c(data_02155638);
        if (iVar3 != 0) {
            func_020ba460(data_02155638);
            func_020ba42c(data_02155638, data_0213eee8);
            func_020ba364(data_0213eee8, param_2);
            return;
        }
        data_02155634 = 0;
        func_020bb0f0(*(u32 **) (data_02155638 + 0x38), *(s32 *) (data_02155638 + 8), s3.a);
        *(s32 *) (data_0213eee8 + 0x28) = s3.x;
        func_020ba0b0(data_0213eee8, data_0215563c);
        return;
    }
    func_020b9d20(data_02155638, param_2);
}
