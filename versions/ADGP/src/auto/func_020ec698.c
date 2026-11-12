/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020da330 from projets/nintendogs-shiba-friends/src/donor/func_020da330.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_0215bc9c;
extern void func_020eba80(void);
extern int func_01ffdb08(int a);
extern void func_020ecc48(u32 a);
extern void func_020eb7dc(int a);
typedef struct {
    s16 st[4];
    u32 p[3];
} Blk;
void func_020ec698(void) {
    s16 i;
    s16 sv;
    u32 v;

    func_020eba80();
    i = 0;
    do {
        if (func_01ffdb08(i) == 0) {
            v = (*(Blk **) &data_0215bc9c)->p[i];
            if (v != 0) {
                func_020ecc48(v);
                (*(Blk **) &data_0215bc9c)->p[i] = 0;
            }
        }
        if ((*(Blk **) &data_0215bc9c)->p[i] == 0) {
            sv = (*(Blk **) &data_0215bc9c)->st[i];
            if (sv != 0 && sv == 2) {
                (*(Blk **) &data_0215bc9c)->st[i] = 0;
                v                                 = (*(Blk **) &data_0215bc9c)->p[i];
                if (v != 0) {
                    func_020ecc48(v);
                    (*(Blk **) &data_0215bc9c)->p[i] = 0;
                }
                func_020eb7dc(i);
            }
        }
        i = i + 1;
    } while (i < 3);
}
