/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210adf8 from projets/nintendogs-shiba-friends/src/donor/func_0210adf8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02132ac8[];
extern u8 data_02132ad8[];
extern u8 data_02132ab8[];
extern u8 data_02132ae8[];
extern u8 data_02132af8[];
extern void func_02104f8c(s32 a, s32 b);
extern s32 *func_020038a8(s32 *a, s32 b);
extern void func_0211a0a4(s32 *a, s32 *b, s32 c, s32 d);
extern u32 func_02077b18(s32 a, u8 *b);
extern void func_0208cf84(s32 a, s16 b, void *c);
extern void func_02107fa8(void);
extern void func_0210714c(void);
extern void func_021080e4(void);
extern void func_021070f0(void);
extern void func_021087bc(void);
extern void func_02108460(void);
extern void func_0210836c(void);
extern void func_02108278(void);
extern void func_02108550(void);
void func_021080e8(s32 *param_1, s32 *param_2) {
    s32 *piVar3;
    u32 uVar2;

    func_02104f8c((s32) param_1, 0x30);
    *(u32 *) ((u8 *) param_1 + 0x1f4)  = (u32) func_02107fa8;
    *(u32 *) ((u8 *) param_1 + 0x1f8)  = (u32) func_0210714c;
    *(u32 *) ((u8 *) param_1 + 0x1f0)  = (u32) func_021080e4;
    *(u32 *) ((u8 *) param_1 + 0x1fc)  = (u32) func_021070f0;
    *(u32 *) ((u8 *) param_1 + 0x124)  = 0x333;
    *(u32 *) ((u8 *) param_1 + 0x128)  = 0x800;
    *(u32 *) ((u8 *) param_1 + 0x12c)  = 3;
    *(s32 **) ((u8 *) param_1 + 0x214) = func_020038a8(param_2, 0xb0);
    piVar3                             = *(s32 **) ((u8 *) param_1 + 0x214);
    func_0211a0a4(piVar3, param_2, 4, 0xb33);
    piVar3[7] = 0;
    uVar2     = func_02077b18(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132ac8);
    func_0208cf84((s32) param_1, (s16) uVar2, func_021087bc);
    uVar2 = func_02077b18(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132ad8);
    func_0208cf84((s32) param_1, (s16) uVar2, func_02108460);
    uVar2 = func_02077b18(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132ab8);
    func_0208cf84((s32) param_1, (s16) uVar2, func_0210836c);
    uVar2 = func_02077b18(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132ae8);
    func_0208cf84((s32) param_1, (s16) uVar2, func_02108278);
    uVar2 = func_02077b18(*(s32 *) (*(s32 *) ((u8 *) param_1 + 0x1c) + 8) + 0x40, data_02132af8);
    func_0208cf84((s32) param_1, (s16) uVar2, func_02108550);
}
