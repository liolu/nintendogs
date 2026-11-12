/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02106988 from projets/nintendogs-shiba-friends/src/donor/func_02106988.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef int BOOL;
typedef struct Obj {
    u32 pad0;
    u32 arr[7];
    s16 n20;
    u8 pad1[6];
    void *p28;
    s16 s2c;
} Obj;
extern Obj *data_021592cc;
extern void func_020bd754(u32 v);
extern void func_02036374(void);
extern BOOL func_0208d120(void *p);
void func_020bca74(void) {
    s16 i = 0;
    u32 v;
    BOOL b;
    do {
        if (i < 0 || data_021592cc->n20 <= i) {
            v = 0;
        } else {
            v = data_021592cc->arr[i];
        }
        if (v != 0) {
            func_020bd754(v);
        }
        i = i + 1;
    } while (i < 7);
    func_02036374();
    b = func_0208d120(data_021592cc->p28);
    if (b) {
        data_021592cc->s2c = 3;
    } else {
        data_021592cc->s2c = 0;
    }
    i = 0;
    do {
        data_021592cc->arr[i] = 0;
        i                     = i + 1;
    } while (i < 7);
    data_021592cc->n20 = 0;
}
