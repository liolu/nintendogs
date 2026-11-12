/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02028894 from projets/nintendogs-shiba-friends/src/donor/func_02028894.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed long long s64;
typedef struct {
    u32 w[3];
} Vec3;
extern u32 data_0214f380;
extern u8 *data_0215928c;
extern u8 *data_021592a8;
extern s16 data_021267f4[];
extern int func_020ab028(u32 a, int b);
extern void func_020aafec(u32 a, u32 *b, int c);
extern void func_020aafd8(u32 a, u32 *b);
extern void func_020bc090(int *p);
extern int func_02068868(int a, int b);
void func_02028894(u8 *param_1, u32 *param_2, u32 *param_3) {
    int iVar3;
    int iVar4;
    s64 lVar1;
    int sVar2;
    int local_20[3];

    iVar3 = func_020ab028(data_0214f380, *(s8 *) (param_1 + 0x88));
    if (iVar3 != -1) {
        func_020aafec(data_0214f380, param_2, *(s8 *) (param_1 + 0x88));
        if (param_3 != ((void *) 0)) {
            func_020aafd8(data_0214f380, param_3);
            return;
        }
        return;
    }
    func_020bc090(local_20);
    sVar2      = func_02068868(local_20[0], local_20[2]);
    iVar4      = *(int *) (data_0215928c + 0xc) - 0x2008;
    lVar1      = (s64) iVar4 * (s64) data_021267f4[(sVar2 >> 4) * 2] + 0x800;
    param_2[0] = (u32) (lVar1 >> 12);
    param_2[1] = 0;
    lVar1      = (s64) iVar4 * (s64) data_021267f4[(sVar2 >> 4) * 2 + 1] + 0x800;
    param_2[2] = (u32) (lVar1 >> 12);
    if (param_3 != ((void *) 0)) {
        iVar3             = *(int *) (data_021592a8 + 0x1c);
        *(Vec3 *) param_3 = *(Vec3 *) (iVar3 + 0x30);
        return;
    }
}
