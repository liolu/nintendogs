/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021124c4 from projets/nintendogs-shiba-friends/src/donor/func_021124c4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed long long s64;
extern int *data_021592a8;
extern int *data_021592cc;
extern s32 func_02044ca0(int a);
extern void func_020be520(int a, s32 *b, int c);
extern void func_020ab19c(int a, int b, s32 *c);
extern void func_020be440(int a, int b);
extern void func_020bfb98(int a, int b, int c, int d, int e, int f);
extern void func_020c6028(int a);
extern s32 func_02068420(int a);
extern void func_0209d4fc(int a, int b, int c);
extern void func_02044b58(void);
typedef struct {
    s32 w[3];
} T3;
void func_020c89e0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8) {
    s32 L[6];
    int iVar2;

    iVar2 = func_02044ca0(0);
    func_020be520(param_1, &L[3], param_8);
    func_020ab19c(iVar2, param_1 + 188, &L[3]);
    func_020be440(param_1, param_1 + 200);
    if ((*(u16 *) ((u8 *) data_021592a8 + 0x84) & 1) != 0 && *(s32 *) ((u8 *) data_021592cc + 0x24) == 0) {
        return;
    }
    func_020bfb98(iVar2, param_1 + 188, param_2, param_3, param_4, param_1 + 176);
    *(T3 *) &L[0]             = *(T3 *) (*(u8 **) ((u8 *) data_021592a8 + 0x1c) + 0x48);
    *(s32 *) (param_1 + 0xb0) = *(s32 *) (param_1 + 0xb0) + ((s32) ((((s64) (s32) (L[0])) * (s32) (param_5) + 0x800) >> 12));
    *(s32 *) (param_1 + 0xb8) = *(s32 *) (param_1 + 0xb8) + ((s32) ((((s64) (s32) (L[2])) * (s32) (param_5) + 0x800) >> 12));
    if (*(s32 *) ((u8 *) param_1 + 0xb4) > param_6) {
        *(s32 *) ((u8 *) param_1 + 0xb4) = param_6;
    }
    if (*(s32 *) ((u8 *) param_1 + 0xb4) < -param_6) {
        *(s32 *) ((u8 *) param_1 + 0xb4) = -param_6;
    }
    func_020c6028(param_1);
    if (param_7 >= 0) {
        iVar2 = func_02068420(param_1 + 176);
        func_0209d4fc(param_1 + 400, param_7, iVar2);
    }
    func_02044b58();
}
