/* from func_02114a8c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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
    s32 unk_00[2];
    s32 cells;
    s32 anim;
    s32 unk_10[14];
    Slot slots[18];
    s32 unk_288[3];
} Layer;
typedef struct {
    u8 unk_0000[0x1de4];
    u16 *oam;
    u8 unk_1de8[4];
    Layer layers[2];
    u8 unk_2314[0x283c - 0x2314];
    u8 screens[4][0x800];
    u32 vram[2];
} Work;

extern Work *data_02159eb4;
extern void func_020fadd4(void);
extern void func_0207ca98(s32 type, s32 dst, s32 src, s32 size);
extern void func_020f20fc(s32 a);
extern void func_020f1d30(void);
extern void func_020fbf44(s32 anim, s32 cells, u16 *oam, u8 *screen, s32 charOffset);

/* Draws the animation of layer n into its screen buffer */
static inline void draw(s32 n) {
    Work *w  = data_02159eb4;
    Layer *l = &w->layers[n];
    u16 *oam = w->oam;
    if (l->anim != 0 && l->cells != 0) {
        func_020fbf44(l->anim, l->cells, oam, w->screens[n], w->vram[n] >> 7);
    }
}

/* Sends the pending tiles and palettes of layer 1 to VRAM, then draws layers 1 and 0 */
void func_020ee564(void) {
    s32 tileType;
    s32 paletteType;
    s32 paletteSize;
    Work **work;
    Layer *layer;
    Slot *s;
    s32 i;

    func_020fadd4();
    work  = &data_02159eb4;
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
            func_0207ca98(tileType, (*work)->vram[1] + s->tile * 0x80, s->vramOffset, s->size);
            func_0207ca98(paletteType, s->paletteRow << 5, s->palette, paletteSize);
        }
        s++;
        i++;
        work = &data_02159eb4;
    } while (i < 18);
    func_020f20fc(1);
    func_020f1d30();
    draw(1);
    draw(0);
}
