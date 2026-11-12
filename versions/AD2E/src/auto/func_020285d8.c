/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020285d8 from projets/nintendogs-shiba-friends/src/donor/func_020285d8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed long long s64;
typedef struct {
    u32 w[3];
} Vec3;
extern u32 data_0214da80;
extern u8 *data_0215a048;
extern u8 *data_0215a064;
extern s16 data_02124e68[];
extern int func_021144e4(u32 a, int b);
extern void func_021144a8(u32 a, u32 *b, int c);
extern void func_02114494(u32 a, u32 *b);
extern void func_020a5c2c(int *p);
extern int func_02068480(int a, int b);
void func_020285d8(u8 *param_1, u32 *param_2, u32 *param_3) {
    int iVar3;
    int iVar4;
    s64 lVar1;
    int sVar2;
    int local_20[3];

    iVar3 = func_021144e4(data_0214da80, *(s8 *) (param_1 + 0x88));
    if (iVar3 != -1) {
        func_021144a8(data_0214da80, param_2, *(s8 *) (param_1 + 0x88));
        if (param_3 != ((void *) 0)) {
            func_02114494(data_0214da80, param_3);
            return;
        }
        return;
    }
    func_020a5c2c(local_20);
    sVar2      = func_02068480(local_20[0], local_20[2]);
    iVar4      = *(int *) (data_0215a048 + 0xc) - 0x2008;
    lVar1      = (s64) iVar4 * (s64) data_02124e68[(sVar2 >> 4) * 2] + 0x800;
    param_2[0] = (u32) (lVar1 >> 12);
    param_2[1] = 0;
    lVar1      = (s64) iVar4 * (s64) data_02124e68[(sVar2 >> 4) * 2 + 1] + 0x800;
    param_2[2] = (u32) (lVar1 >> 12);
    if (param_3 != ((void *) 0)) {
        iVar3             = *(int *) (data_0215a064 + 0x1c);
        *(Vec3 *) param_3 = *(Vec3 *) (iVar3 + 0x30);
        return;
    }
}
