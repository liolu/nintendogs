/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211469c from projets/nintendogs-shiba-friends/src/donor/func_0211469c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int data_02149504;
extern int data_021493d0;
extern void func_02006a20(int *a, int *b);
extern void func_01ff832c(int a, int *b, int *c, int *d);
typedef struct {
    int w0;
    int w1;
    int w2;
} Vec3;
void func_02111dbc(int *param_1, int *param_2) {
    int iVar2;
    int local_28[3];
    int local_1c[4];

    *(Vec3 *) param_1 = *(Vec3 *) param_2;
    local_28[0]       = -*param_1;
    local_28[1]       = 0;
    local_28[2]       = -param_1[2];
    iVar2             = data_02149504;
    func_02006a20(local_28, local_28);
    local_1c[0] = *param_1;
    local_1c[1] = 0;
    local_1c[2] = param_1[2];
    func_01ff832c(iVar2, local_28, local_1c, param_1 + 3);
    param_1[6] = 0;
    param_1[7] = 0x1000;
    param_1[8] = 0;
    param_1[9] = data_021493d0;
}
