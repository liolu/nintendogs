/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020ec694 from https://github.com/chasmlol/nintendogs-decomp, rewritten for this version */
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
    s32 active;
    s32 unk_04;
    s32 cells;
    s32 anim;
    s32 unk_10[5];
} Part;
typedef struct {
    Part parts[2];
    Slot slots[18];
    s32 unk_288[3];
} Layer;
typedef struct {
    u8 unk_0000[0xb8];
    s32 state;
    u8 unk_00bc[0x1d30];
    u16 *oam;
    Layer layers[4];
    u8 screens[4][0x800];
    u32 vram[4];
} Work;
typedef struct {
    u8 a;
    u8 b;
    u16 flags;
} Blend;

extern Work *data_0215ec98;
extern Blend data_0215ae70;
extern void func_020fea30(void);
extern s32 func_021111ac(void);
extern void func_02078060(s32 type, s32 dst, s32 src, s32 size);
extern void func_021024a8(s32 a);
extern void func_021020dc(void);
extern void func_0210c4ac(s32 anim, s32 cells, u16 *oam, u8 *screen, s32 charOffset);
extern void func_02116288(Layer *layer);
extern void func_0211620c(Part *part);
extern void func_0211600c(Part *part);
extern void func_021141ec(s32 on);
extern void func_02114384(s32 a, s32 b);

static inline void setup_blend(void) {
    if (data_0215ae70.flags & 1) {
        func_02114384(data_0215ae70.a, data_0215ae70.b);
        func_021141ec(1);
    } else {
        func_021141ec(0);
    }
}

/* Draws the animation of layer n into its screen buffer */
static inline void draw(s32 n) {
    Work *w  = data_0215ec98;
    Layer *l = &w->layers[n];
    u16 *oam = w->oam;
    if (func_021111ac() != 0 && l->parts[0].anim != 0 && l->parts[0].cells != 0) {
        func_0210c4ac(l->parts[0].anim, l->parts[0].cells, oam, data_0215ec98->screens[n], data_0215ec98->vram[n] >> 7);
    }
}

/* Runs the pending work of layers 3 and 2 */
static inline void update(void) {
    Layer *layers = data_0215ec98->layers;
    Layer *back   = &layers[2];
    Layer *front  = &layers[3];
    Part *second  = &back->parts[1];

    if (front->parts[0].active != 0) {
        func_02116288(front);
    }
    switch (data_0215ec98->state) {
        case 10:
        case 35:
        case 41:
        case 42:
            return;
    }
    if (back->parts[0].active != 0) {
        func_0211620c(back->parts);
    }
    if (second->active != 0) {
        func_0211600c(second);
    }
}

/* Sends the pending tiles and palettes of layer 2 to VRAM */
static inline void upload(void) {
    s32 tileType;
    s32 paletteType;
    s32 paletteSize;
    Work **work;
    Layer *layer;
    Slot *s;
    s32 i;

    work  = &data_0215ec98;
    layer = (*work)->layers;
    layer = layer + 2;
    s     = layer->slots;
    i     = 0;
    do {
        if (s->active != 0) {
            s->active   = 0;
            tileType    = 35;
            paletteType = 30;
            paletteSize = 32;
            func_02078060(tileType, (*work)->vram[2] + s->tile * 0x80, s->vramOffset, s->size);
            func_02078060(paletteType, s->paletteRow << 5, s->palette, paletteSize);
        }
        s++;
        i++;
        work = &data_0215ec98;
    } while (i < 18);
}

void func_020fe360(void) {
    s32 state = data_0215ec98->state;

    if (state == 1 || state == 35) {
        func_020fea30();
        return;
    }
    if (state == 42) {
        func_020fea30();
        draw(3);
        update();
        return;
    }
    if (state == 10 || state == 41) {
        setup_blend();
        func_020fea30();
        draw(3);
        update();
        return;
    }
    setup_blend();
    func_020fea30();
    draw(3);
    draw(2);
    update();
    upload();
    func_021024a8(0);
    func_021020dc();
}
