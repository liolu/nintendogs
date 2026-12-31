/* compiler: 1.2/b56 -pragma "opt_propagation off" -pragma "opt_loop_invariants off" */
/* func_020fd878 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Item {
    s32 dirty;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Item;

typedef struct Layer {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x38];
    Item items[18];
    u8 pad288[0xc];
} Layer;

extern u8 *data_02153740;
extern void func_020b0e98(void);
extern void func_0207d0e0(s32 a, s32 b, s32 c, s32 d);
extern void func_020a8854(s32 a);
extern void func_020a8488(void);
extern void func_020b1f04(s32 a, s32 b, u16 *c, u8 *d, s32 e);

static inline Layer *LayerOf(u8 *w, s32 n) {
    Layer *l = (Layer *) (w + 0xa5c);

    return l + n;
}

static inline u8 *GetBuf(u8 *w, s32 n) {
    return (u8 *) ((u32) w + 0x14ac) + n * 0x800;
}

static inline u32 GetSize(u8 *w, s32 n) {
    return ((u32 *) (w + 0x34ac))[n] >> 7;
}

static inline void Draw(s32 n) {
    u8 *w    = data_02153740;
    Layer *l = LayerOf(w, n);
    u16 *c   = *(u16 **) (w + 0xa54);

    if (l->unkC != 0 && l->unk8 != 0) {
        func_020b1f04(l->unkC, l->unk8, c, GetBuf(w, n), GetSize(w, n));
    }
}

void func_020a4d18(void) {
    s32 palKind;
    s32 palSize;
    u8 **work;
    Item *it;
    s32 i;
    Layer *l;
    s32 zero;
    s32 charKind;

    func_020b0e98();
    work = &data_02153740;
    l    = LayerOf(*work, 1);
    it   = l->items;
    i    = 0;
    do {
        zero = 0;
        if (it->dirty != 0) {
            it->dirty = zero;
            charKind  = 19;
            palKind   = 14;
            palSize   = 32;
            func_0207d0e0(charKind, *(s32 *) (*work + 0x34b0) + it->unk18 * 0x80, it->unk4, it->unk14);
            func_0207d0e0(palKind, it->unk1C << 5, it->unk10, palSize);
        }
        i++;
        it++;
    } while (i < 18);
    func_020a8854(1);
    func_020a8488();
    Draw(1);
    Draw(0);
}
