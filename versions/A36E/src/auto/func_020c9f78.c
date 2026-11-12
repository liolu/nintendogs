/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020da330 from projets/nintendogs-shiba-friends/src/donor/func_020da330.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_02154934;
extern void func_020c9360(void);
extern int func_01ffdb08(int a);
extern void func_020ca528(u32 a);
extern void func_020c90bc(int a);
typedef struct {
    s16 st[4];
    u32 p[3];
} Blk;
void func_020c9f78(void) {
    s16 i;
    s16 sv;
    u32 v;

    func_020c9360();
    i = 0;
    do {
        if (func_01ffdb08(i) == 0) {
            v = (*(Blk **) &data_02154934)->p[i];
            if (v != 0) {
                func_020ca528(v);
                (*(Blk **) &data_02154934)->p[i] = 0;
            }
        }
        if ((*(Blk **) &data_02154934)->p[i] == 0) {
            sv = (*(Blk **) &data_02154934)->st[i];
            if (sv != 0 && sv == 2) {
                (*(Blk **) &data_02154934)->st[i] = 0;
                v                                 = (*(Blk **) &data_02154934)->p[i];
                if (v != 0) {
                    func_020ca528(v);
                    (*(Blk **) &data_02154934)->p[i] = 0;
                }
                func_020c90bc(i);
            }
        }
        i = i + 1;
    } while (i < 3);
}
