/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d60dc from projets/nintendogs-shiba-friends/src/donor/func_020d60dc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef struct Six {
    u32 w[6];
} Six;
extern u32 data_02149c24[];
extern void func_020fa1a8(void);
extern void func_020fa424(int p);
extern void func_020fa378(int p);
extern void func_020fa21c(int p);
extern void func_020b23f4(int p, void *f, u32 *v);
extern void func_020b2360(int p, int v);
extern void func_020b2274(int p);
void func_020fa0d4(int param_1) {
    u32 local_28[6];
    s16 sVar;

    sVar = *(s16 *) (param_1 + 0x90);
    switch (sVar) {
        case 0:
            break;
        case 2:
            func_020fa424(param_1);
            return;
        case 3:
            func_020fa378(param_1);
            return;
        case 1:
            func_020fa21c(param_1);
            return;
        case 4:
            *(Six *) local_28 = *(Six *) data_02149c24;
            func_020b23f4(param_1, (void *) func_020fa1a8, local_28);
            return;
        case 5:
            func_020b2360(param_1, 0x1000);
            return;
        case 6:
            break;
        case 7:
            break;
        case 8:
            func_020b2274(param_1);
            break;
    }
}
