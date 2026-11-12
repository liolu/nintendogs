/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02116e68 from projets/nintendogs-shiba-friends/src/donor/func_02116e68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed long long s64;
extern s64 data_021266b4;
extern void func_02068624(int *a, int *b, int *c);
extern void func_020684f4(int *a, int *b, int *c);
extern void func_02006a30(int *a, int *b);
void func_020cd9f0(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5, int *param_6) {
    s64 k;

    func_02068624(param_5, param_4, param_3);
    k = data_021266b4;
    if (((s64) (param_3)[0] * (param_3)[0] + (s64) (param_3)[1] * (param_3)[1] + (s64) (param_3)[2] * (param_3)[2]) >= k) {
        func_02006a30(param_3, param_3);
    }
    func_020684f4(param_6, param_3, param_1);
    if (((s64) (param_1)[0] * (param_1)[0] + (s64) (param_1)[1] * (param_1)[1] + (s64) (param_1)[2] * (param_1)[2]) >= k) {
        func_02006a30(param_1, param_1);
    }
    func_020684f4(param_3, param_1, param_2);
    if (((s64) (param_2)[0] * (param_2)[0] + (s64) (param_2)[1] * (param_2)[1] + (s64) (param_2)[2] * (param_2)[2]) >= k) {
        func_02006a30(param_2, param_2);
    }
}
