/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d60dc from projets/nintendogs-shiba-friends/src/donor/func_020d60dc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef struct Six {
    u32 w[6];
} Six;
extern u32 data_02144e30[];
extern void func_020f0d94(void);
extern void func_020f1010(int p);
extern void func_020f0f64(int p);
extern void func_020f0e08(int p);
extern void func_020c8858(int p, void *f, u32 *v);
extern void func_020c87c4(int p, int v);
extern void func_020c86d8(int p);
void func_020f0cc0(int param_1) {
    u32 local_28[6];
    s16 sVar;

    sVar = *(s16 *) (param_1 + 0x90);
    switch (sVar) {
        case 0:
            break;
        case 2:
            func_020f1010(param_1);
            return;
        case 3:
            func_020f0f64(param_1);
            return;
        case 1:
            func_020f0e08(param_1);
            return;
        case 4:
            *(Six *) local_28 = *(Six *) data_02144e30;
            func_020c8858(param_1, (void *) func_020f0d94, local_28);
            return;
        case 5:
            func_020c87c4(param_1, 0x1000);
            return;
        case 6:
            break;
        case 7:
            break;
        case 8:
            func_020c86d8(param_1);
            break;
    }
}
