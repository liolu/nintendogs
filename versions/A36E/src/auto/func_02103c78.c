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
extern Obj *data_02154ae8;
extern void func_02104958(u32 v);
extern void func_02035f74(void);
extern BOOL func_0208ab88(void *p);
void func_02103c78(void) {
    s16 i = 0;
    u32 v;
    BOOL b;
    do {
        if (i < 0 || data_02154ae8->n20 <= i) {
            v = 0;
        } else {
            v = data_02154ae8->arr[i];
        }
        if (v != 0) {
            func_02104958(v);
        }
        i = i + 1;
    } while (i < 7);
    func_02035f74();
    b = func_0208ab88(data_02154ae8->p28);
    if (b) {
        data_02154ae8->s2c = 3;
    } else {
        data_02154ae8->s2c = 0;
    }
    i = 0;
    do {
        data_02154ae8->arr[i] = 0;
        i                     = i + 1;
    } while (i < 7);
    data_02154ae8->n20 = 0;
}
