/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02113650 from projets/nintendogs-shiba-friends/src/donor/func_02113650.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed int s32;
typedef signed long long s64;
typedef struct {
    s32 v[3];
} T3;
typedef struct {
    s32 u30;
    s32 i2c;
    s32 i28;
    s32 arr[4];
    s32 c1;
    s32 c2;
    s32 pad;
} Frm;
extern s64 data_021236c0;
extern int data_02149370;
extern int data_0214936c;
extern int data_02149368;
extern int data_02149364;
extern void func_02006a20(int *a, int *b);
extern void func_01ff832c(int a, int *b, int *c, int *d);
void func_02110d70(int *param_1, int param_2) {
    Frm F;
    s64 lVar1;
    s32 n, m, k;

    if (param_2 != 0) {
        *(T3 *) (F.arr + 3) = *(T3 *) (param_2 + 0xbc);
        n                   = *(s32 *) (param_2 + 0xe4);
        m                   = *(s32 *) (param_2 + 0xe8);
        k                   = *(s32 *) (param_2 + 0xe0);
        F.u30               = k;
        F.i2c               = n;
        F.i28               = m;
        F.arr[0]            = 0;
        F.arr[1]            = 0x1000;
        F.arr[2]            = 0;
        if (0 < n) {
            F.i2c = n / 2;
            lVar1 = (s64) F.i28 * F.i28 + ((s64) F.u30 * F.u30 + (s64) F.i2c * F.i2c);
            if (lVar1 >= data_021236c0) {
                func_02006a20(&F.u30, &F.u30);
            }
        }
        func_01ff832c(data_02149370, &F.u30, &F.arr[3], param_1);
        func_01ff832c(data_0214936c, F.arr, param_1, param_1);
        func_01ff832c(data_02149368, &F.u30, &F.arr[3], param_1 + 3);
        param_1[6] = 0;
        param_1[7] = 0x1000;
        param_1[8] = 0;
        param_1[9] = data_02149364;
    }
}
