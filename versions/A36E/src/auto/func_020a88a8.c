/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a88a8 from projets/nintendogs-shiba-friends/src/donor/func_020a88a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct {
    u16 a;
    s16 b;
    u32 c;
} Obj;
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020ab680(void);
void func_020a88a8(u8 *param_1) {
    Obj *o;

    o = (Obj *) (param_1 + 0x128);
    if (o->a == 0xffff) {
        return;
    }
    if (o->b != 0) {
        func_02094fe0(o->a, o->c, 0, (u32) func_020ab680, 1);
    } else {
        func_02094fe0(o->a, o->c, 0, (u32) func_020ab680, 0);
    }
    o->a = 0xffff;
    o->b = 0;
    o->c = 0xffffffff;
}
