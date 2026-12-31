/* compiler: 1.2/base -pragma "opt_propagation off" */
/* from func_020dad40 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    s32 active;
    s32 vramOffset;
    s32 unk_08;
    s32 unk_0c;
    s32 palette;
    s32 size;
    s32 tile;
    s32 paletteRow;
} Slot;
typedef struct {
    u8 pad_0[0x8];
    s32 cells;
    s32 anim;
    s32 unk_10[14];
    Slot slots[18];
    s32 unk_288[3];
} Layer;
typedef struct {
    u8 pad_0[0xc08];
    u16 *oam;
    u8 pad_c0c[4];
    Layer layers[2];
    u8 pad_1138[0x528];
    u8 screens[4][0x800];
    u32 vram[2];
    u8 pad_3668[0x1d4];
    u32 unk_483c[2];
} Work;

extern Work *data_02154940;
extern void func_020e6f60(void);
extern void func_0207c234(s32 type, s32 dst, s32 src, s32 size);
extern void func_020de87c(s32 a);
extern void func_020de4b0(void);
extern void func_020e80d0(s32 anim, s32 cells, u16 *oam, u8 *screen, s32 charOffset);

/* Draws the animation of layer n into its screen buffer */
static inline void draw(s32 n) {
    Work *w  = data_02154940;
    Layer *l = &w->layers[n];
    u16 *oam = w->oam;
    if (l->anim != 0 && l->cells != 0) {
        func_020e80d0(l->anim, l->cells, oam, w->screens[n], w->vram[n] >> 7);
    }
}

/* Sends the pending tiles and palettes of layer 1 to VRAM, then draws layers 1 and 0 */
void func_020dad40(void) {
    s32 tileType;
    s32 paletteType;
    s32 paletteSize;
    Work **work;
    Layer *layer;
    Slot *s;
    s32 i;

    func_020e6f60();
    work  = &data_02154940;
    layer = (*work)->layers;
    layer = layer + 1;
    s     = layer->slots;
    i     = 0;
    do {
        if (s->active != 0) {
            s->active   = 0;
            tileType    = 19;
            paletteType = 14;
            paletteSize = 32;
            func_0207c234(tileType, (*work)->vram[1] + s->tile * 0x80, s->vramOffset, s->size);
            func_0207c234(paletteType, s->paletteRow << 5, s->palette, paletteSize);
        }
        s++;
        i++;
        work = &data_02154940;
    } while (i < 18);
    func_020de87c(1);
    func_020de4b0();
    draw(1);
    draw(0);
}
