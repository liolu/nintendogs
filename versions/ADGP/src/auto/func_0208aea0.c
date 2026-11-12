/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020c12b4 from projets/nintendogs-shiba-friends/src/donor/func_020c12b4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    s32 a;
    s32 b;
    s16 c;
    u16 d;
    u32 e;
    u32 f;
} Obj;
extern Obj *data_02157b24;
extern void *func_020038b8(void *heap, u32 size);
extern void func_020df5f8(void *a, u32 b, u32 c);
Obj *func_0208aea0(void *heap) {
    void *buf;
    Obj *o;

    buf = func_020038b8(heap, 0xe800);
    o   = func_020038b8(heap, sizeof(Obj));
    if (o != ((void *) 0)) {
        o->a          = -1;
        o->b          = -1;
        o->c          = -1;
        o->d          = 0;
        o->e          = 0;
        o->f          = 0;
        data_02157b24 = o;
        func_020df5f8(buf, 0xe800, 0);
    }
    return o;
}
