/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210f55c from projets/nintendogs-shiba-friends/src/donor/func_0210f55c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_02104f8c(u8 *o, s32 v);
extern void *func_020038a8(u32 *a, s32 v);
extern u32 func_02077b18(u32 a, u32 b);
extern void func_0208cf84(u8 *o, s32 v, void *p);
extern u8 data_02132b58[];
extern u8 data_02132b48[];
extern u8 data_02132b78[];
extern u8 data_02132b28[];
extern u8 data_02132b18[];
extern u8 data_02132b68[];
extern u8 data_02132b88[];
extern u8 data_02132b08[];
extern u8 data_02132b38[];
extern u8 data_02132b98[];
extern void func_0210c894(void);
extern void func_0210bb28(void);
extern void func_0210c9f4(void);
extern void func_0210bacc(void);
extern void func_0210b9b8(void);
extern void func_0210cd60(void);
extern void func_0210cd50(void);
extern void func_0210cd40(void);
extern void func_0210cd30(void);
extern void func_0210cd20(void);
extern void func_0210cd10(void);
extern void func_0210cd00(void);
extern void func_0210ccf0(void);
extern void func_0210cce0(void);
extern void func_0210ccd0(void);
void func_0210c9f8(u8 *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_02104f8c(param_1, 0x4e);
    *(u32 *) (param_1 + 0x1f4)   = (u32) func_0210c894;
    *(u32 *) (param_1 + 0x1f8)   = (u32) func_0210bb28;
    *(u32 *) (param_1 + 0x1f0)   = (u32) func_0210c9f4;
    *(u32 *) (param_1 + 0x1fc)   = (u32) func_0210bacc;
    *(u32 *) (param_1 + 0x200)   = (u32) func_0210b9b8;
    *(u32 *) (param_1 + 0x124)   = 0x19a;
    *(u16 *) (param_1 + 0xa6)    = 2;
    *(void **) (param_1 + 0x214) = func_020038a8(param_2, 0x124);

    p = *(u32 **) (param_1 + 0x214);
    i = 0;
    do {
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = i * -0x1000;
        p[0x21] = 0;
        p[0x22] = 0;
        p[0x23] = 0;
        p += 3;
        i = (s16) (i + 1);
    } while (i < 11);

    if (param_1 != 0) {
        *(u32 *) (param_1 + 0x24) = 0x1000;
        *(u32 *) (param_1 + 0x28) = 0x1000;
        *(u32 *) (param_1 + 0x2c) = 0x1000;
    }

    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b58);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cd60);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b48);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cd50);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b78);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cd40);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b28);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cd30);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b18);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cd20);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b68);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cd10);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b88);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cd00);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b08);
    func_0208cf84(param_1, (s16) v, (void *) func_0210ccf0);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b38);
    func_0208cf84(param_1, (s16) v, (void *) func_0210cce0);
    v = func_02077b18(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_02132b98);
    func_0208cf84(param_1, (s16) v, (void *) func_0210ccd0);
}
