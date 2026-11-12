/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d60dc from projets/nintendogs-shiba-friends/src/donor/func_020d60dc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef struct Six {
    u32 w[6];
} Six;
extern u32 data_0213f768[];
extern void func_020ce618(void);
extern void func_020ce894(int p);
extern void func_020ce7e8(int p);
extern void func_020ce68c(int p);
extern void func_0210fa5c(int p, void *f, u32 *v);
extern void func_0210f9c8(int p, int v);
extern void func_0210f8dc(int p);
void func_020ce544(int param_1) {
    u32 local_28[6];
    s16 sVar;

    sVar = *(s16 *) (param_1 + 0x90);
    switch (sVar) {
        case 0:
            break;
        case 2:
            func_020ce894(param_1);
            return;
        case 3:
            func_020ce7e8(param_1);
            return;
        case 1:
            func_020ce68c(param_1);
            return;
        case 4:
            *(Six *) local_28 = *(Six *) data_0213f768;
            func_0210fa5c(param_1, (void *) func_020ce618, local_28);
            return;
        case 5:
            func_0210f9c8(param_1, 0x1000);
            return;
        case 6:
            break;
        case 7:
            break;
        case 8:
            func_0210f8dc(param_1);
            break;
    }
}
