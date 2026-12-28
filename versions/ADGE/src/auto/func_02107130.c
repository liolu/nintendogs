/* from func_020f5460 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

/* Packed screen position: 12-bit offset and anchor mode. */
typedef struct {
    u16 v;
} PackedPos;

/* Touch area of a button. */
typedef struct {
    PackedPos x;
    PackedPos y;
    u8 w;
    u8 h;
} HitBox;

typedef struct {
    u8 unk_00[0x8];
    HitBox box[9]; /* 1-4: sub menu, 5-8: main menu */
} Layout;

typedef struct {
    s32 x;
    s32 y;
} Slide;

typedef struct {
    s32 state;       /* 0x00 */
    s32 next;        /* 0x04 */
    s32 unk_08;      /* 0x08 */
    s32 listY;       /* 0x0c */
    s32 fade;        /* 0x10 */
    s32 cursorX;     /* 0x14 */
    s32 cursorY;     /* 0x18 */
    s32 titleX;      /* 0x1c */
    Slide row[4];    /* 0x20: row[3].y (0x3c) is the slide of the panel */
    s32 footerX;     /* 0x40 */
    s32 headerX;     /* 0x44 */
    s32 unk_48;      /* 0x48 */
    s32 altPalette;  /* 0x4c */
    s8 choice;       /* 0x50: button touched, -2 = back */
    u8 unk_51[3];    /* 0x51 */
    u8 effect[0x1c]; /* 0x54: touch animation */
    s32 effectStep;  /* 0x70 */
    u8 unk_74[0x94]; /* 0x74 */
    s32 rowWidth[4]; /* 0x108 */
    s32 cursorMinX;  /* 0x118 */
    s32 cursorMaxY;  /* 0x11c */
} Menu;

/* Result of the menu, at Menu + 0x1c98. */
typedef struct {
    s32 choice;
    s32 inSubMenu;
} MenuResult;

/* Fields of the main game object read here. */
typedef struct {
    u8 unk_0000[0xbc];
    s32 scene; /* 0x00bc */
    u8 unk_00c0[0x2258];
    Layout *layout; /* 0x2318 */
    u8 unk_231c[0x2544];
    s32 touchReady; /* 0x4860 */
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Game;

/* Touch screen state. */
typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

extern Game *data_02159e70;
extern Touch data_0214d624;
extern u8 data_02131908[];
extern u8 data_0214b2b0[];
extern u8 data_0214b2c8[];

extern s32 func_020039c8(void);
extern void func_020e265c(void);
extern void func_0208ff8c(s32 sound);
extern void func_020e23fc(s32 a);
extern s32 func_020eb5a4(s32 a, u32 x, u32 y);
extern void func_020f0ca4(void *effect, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern void func_020f0bfc(void *effect, s16 x, s16 y);
extern u32 func_02085ca0(PackedPos x, u32 width);
extern u32 func_02085c58(PackedPos y, u32 height);
extern void func_020eb9fc(s32 a, s32 b, s32 c);
extern void func_020e25e8(void);
extern s32 func_020e7ec4(s32 a, u8 *name);
extern s32 func_02073a38(s32 a, s32 *out);
extern void func_0207ca98(s32 a, s32 b, s32 c, s32 d);
extern s32 func_02067ca0(s32 a, s32 b);
extern s32 func_020f0af4(void *effect);
extern void func_02003c00(s32 a);
extern void func_020d7880(s32 a);
extern s32 func_02003a34(void);
extern void func_02108874(void *menu);

static inline s32 Add(s32 value, s32 step) {
    value += step;
    return value;
}

static inline s32 Sub(s32 value, s32 step) {
    value -= step;
    return value;
}

static inline BOOL IsInside(u32 px, u32 py, u32 left, u32 top, u32 right, u32 bottom) {
    if (left <= px && px <= right && top <= py && py <= bottom) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsTouched(HitBox *boxes, s32 index, u32 px, u32 py) {
    HitBox *box = &boxes[index];
    u32 left    = func_02085ca0(boxes[index].x, box->w);
    u32 top     = func_02085c58(box->y, box->h);
    u32 right   = left + box->w;
    u32 bottom  = top + box->h;
    return IsInside(px, py, left, top, right, bottom);
}

/* State machine of a touch menu: slides the parts in and out and handles the touched button. */
void func_02107130(Menu *self) {
    s32 i;
    s32 hitMain;
    s32 x;
    s32 hitSub;
    s32 y;
    MenuResult *result;

    self->state = self->next;
    result      = (MenuResult *) ((u8 *) self + 0x1c98);
    switch (self->state) {
        case 0: {
            if (func_020039c8() != 0) {
                s32 done    = 1;
                self->listY = Sub(self->listY, 0x7800);
                if (self->listY <= 0) {
                    self->listY = 0;
                } else {
                    done = 0;
                }
                self->fade = Add(self->fade, 0x71c);
                if (self->fade >= 0x10000) {
                    self->fade = 0x10000;
                } else {
                    done = 0;
                }
                i = 0;
                do {
                    self->row[i].x = Sub(self->row[i].x, 0x7800);
                    if (self->row[i].x <= 0) {
                        self->row[i].x = 0;
                    } else {
                        done = 0;
                    }
                    i++;
                } while (i < 4);
                self->row[3].y = Sub(self->row[3].y, 0x7800);
                if (self->row[3].y <= 0) {
                    self->row[3].y = 0;
                } else {
                    done = 0;
                }
                self->cursorY = Sub(self->cursorY, 0x7800);
                if (self->cursorY <= 0) {
                    self->cursorY = 0;
                } else {
                    done = 0;
                }
                if (done) {
                    self->next = 1;
                    func_020e265c();
                    if (data_02159e70->scene == 15) {
                        func_0208ff8c(0x2e);
                    }
                }
            }
            break;
        }
        case 1:
            self->footerX = Sub(self->footerX, 0x6000);
            if (self->footerX <= 0) {
                self->footerX = 0;
                self->next    = 2;
            }
            break;
        case 2: {
            func_020e23fc(1);
            if (data_02159e70->unk_48b8 == 1) {
                self->next = 3;
                return;
            }
            if (data_02159e70->touchReady != 0) {
                x = data_0214d624.x;
                y = data_0214d624.y;
                if (func_020eb5a4(2, x, y) == 0) {
                    func_020f0ca4(self->effect, 2, 0x20, 0, 0, 0, 1, 2, 2, 10, 10);
                    func_020f0bfc(self->effect, x, y);
                    self->choice = -2;
                    self->next   = 7;
                    func_020e23fc(0);
                    func_020e23fc(0);
                    func_0208ff8c(0x2f);
                    return;
                }
                if (data_0214d624.flags & 2) {
                    hitMain = 1;
                    if (IsTouched(data_02159e70->layout->box, 5, x, y)) {
                        self->choice = 0;
                    } else if (IsTouched(data_02159e70->layout->box, 6, x, y)) {
                        self->choice = 1;
                    } else if (IsTouched(data_02159e70->layout->box, 7, x, y)) {
                        self->choice = 2;
                    } else if (IsTouched(data_02159e70->layout->box, 8, x, y)) {
                        self->choice = 3;
                    } else {
                        hitMain = 0;
                    }
                    if (hitMain) {
                        s32 choice = self->choice;
                        if (choice == 0) {
                            func_020f0ca4(self->effect, 2, 7, 0, 0, 0, 1, 2, 2, 10, 10);
                            func_020eb9fc(2, 0x42, 1);
                        } else {
                            func_020f0ca4(self->effect, 2, data_02131908[choice * 6], 1, 4, 5, 0, 0, 0, 10, 10);
                        }
                        func_020f0bfc(self->effect, x, y);
                        result->inSubMenu = 1;
                        self->next        = 7;
                        func_020e23fc(0);
                        func_0208ff8c(2);
                    }
                }
            }
            break;
        }
        case 3:
            if (data_02159e70->unk_48bc == 1) {
                self->next = 9;
                func_020e25e8();
                func_0208ff8c(0x35);
            }
            break;
        case 4: {
            s32 done = 1;
            s32 file;
            s32 limit;
            if (self->altPalette != 0) {
                self->fade = Sub(self->fade, 0x2492);
                if (self->fade <= 0) {
                    self->fade = 0;
                    if (func_02073a38(func_020e7ec4(19, data_0214b2b0), &file) != 0) {
                        func_0207ca98(25, 0, file + 12, 0x800);
                    }
                    self->altPalette = 0;
                } else {
                    done = 0;
                }
            }
            i = 0;
            do {
                self->row[i].x = Add(self->row[i].x, 0x7800);
                limit          = self->rowWidth[i];
                if (self->row[i].x >= limit) {
                    self->row[i].x = limit;
                } else {
                    done = 0;
                }
                i++;
            } while (i < 4);
            self->cursorY = Add(self->cursorY, 0x7800);
            limit         = self->cursorMaxY;
            if (self->cursorY >= limit) {
                self->cursorY = limit;
            } else {
                done = 0;
            }
            self->row[3].y = Add(self->row[3].y, 0x7800);
            if (self->row[3].y >= 0x50000) {
                self->row[3].y = 0x50000;
            } else {
                done = 0;
            }
            self->footerX = Add(self->footerX, 0x6000);
            if (self->footerX >= 0x3c000) {
                self->footerX = 0x3c000;
            } else {
                done = 0;
            }
            if (done) {
                self->next = 5;
            }
            break;
        }
        case 5: {
            s32 step;
            s32 done = 1;
            s32 limit;
            self->fade = Add(self->fade, 0x2492);
            if (self->fade >= 0x10000) {
                self->fade = 0x10000;
            } else {
                done = 0;
            }
            self->headerX = Add(self->headerX, 0x11111);
            if (self->headerX >= 0) {
                self->headerX = 0;
            } else {
                done = 0;
            }
            self->titleX = Add(self->titleX, 0x11111);
            if (self->titleX >= 0) {
                self->titleX = 0;
            } else {
                done = 0;
            }
            step          = func_02067ca0(-self->cursorMinX, 0xf000);
            self->cursorX = Sub(self->cursorX, step);
            limit         = self->cursorMinX;
            if (self->cursorX > limit) {
                done = 0;
            } else {
                self->cursorX = limit;
            }
            if (done) {
                self->next = 6;
            }
            break;
        }
        case 6: {
            func_020e23fc(1);
            if (data_02159e70->unk_48b8 == 1) {
                func_0208ff8c(0x41);
                self->next = 8;
                return;
            }
            if (data_02159e70->touchReady != 0) {
                x = data_0214d624.x;
                y = data_0214d624.y;
                if (data_0214d624.flags & 2) {
                    hitSub = 1;
                    if (IsTouched(data_02159e70->layout->box, 1, x, y)) {
                        self->choice = 0;
                    } else if (IsTouched(data_02159e70->layout->box, 2, x, y)) {
                        self->choice = 1;
                    } else if (IsTouched(data_02159e70->layout->box, 3, x, y)) {
                        self->choice = 2;
                    } else if (IsTouched(data_02159e70->layout->box, 4, x, y)) {
                        self->choice = 3;
                    } else {
                        hitSub = 0;
                    }
                    if (hitSub) {
                        func_020f0ca4(self->effect, 2, data_02131908[self->choice * 6], 1, 4, 5, 0, 0, 0, 10, 10);
                        func_020f0bfc(self->effect, x, y);
                        result->inSubMenu = 0;
                        self->next        = 7;
                        func_020e23fc(0);
                        func_0208ff8c(2);
                    }
                }
            }
            break;
        }
        case 7:
            if (func_020f0af4(self->effect) != 0) {
                if (self->choice == -2) {
                    self->next = 4;
                } else {
                    func_02003c00(20);
                    self->next = 12;
                }
            }
            if (self->effectStep == 2) {
                func_020eb9fc(2, 0x42, 0);
            }
            break;
        case 8:
            if (data_02159e70->unk_48bc == 1) {
                self->next = 11;
                func_020e23fc(0);
            }
            break;
        case 9: {
            s32 done    = 1;
            self->listY = Add(self->listY, 0x7800);
            if (self->listY >= 0xb4000) {
                self->listY = 0xb4000;
            } else {
                done = 0;
            }
            self->fade = Sub(self->fade, 0xaaa);
            if (self->fade <= 0) {
                self->fade = 0;
            }
            i = 0;
            do {
                self->row[i].x = Add(self->row[i].x, 0x7800);
                if (self->row[i].x >= 0xb4000) {
                    self->row[i].x = 0xb4000;
                } else {
                    done = 0;
                }
                i++;
            } while (i < 4);
            self->row[3].y = Add(self->row[3].y, 0x7800);
            if (self->row[3].y >= 0xb4000) {
                self->row[3].y = 0xb4000;
            } else {
                done = 0;
            }
            self->cursorY = Add(self->cursorY, 0x7800);
            if (self->cursorY >= 0xb4000) {
                self->cursorY = 0xb4000;
            } else {
                done = 0;
            }
            self->headerX = Sub(self->headerX, 0x11111);
            if (self->headerX <= -0x100000) {
                self->headerX = -0x100000;
            } else {
                done = 0;
            }
            self->footerX = Add(self->footerX, 0x6000);
            if (self->footerX >= 0x3c000) {
                self->footerX = 0x3c000;
            } else {
                done = 0;
            }
            if (done) {
                result->choice = -1;
                func_020d7880(15);
            }
            break;
        }
        case 10: {
            s32 done = 1;
            s32 file;
            if (self->altPalette == 0) {
                self->fade = Sub(self->fade, 0x2492);
                if (self->fade <= 0) {
                    self->fade = 0;
                    if (func_02073a38(func_020e7ec4(19, data_0214b2c8), &file) != 0) {
                        func_0207ca98(25, 0, file + 12, 0x800);
                    }
                    self->altPalette = 1;
                } else {
                    done = 0;
                }
            } else {
                self->fade = Add(self->fade, 0x2492);
                if (self->fade >= 0x10000) {
                    self->fade = 0x10000;
                } else {
                    done = 0;
                }
            }
            i = 0;
            do {
                self->row[i].x = Sub(self->row[i].x, 0x7800);
                if (self->row[i].x <= 0) {
                    self->row[i].x = 0;
                } else {
                    done = 0;
                }
                i++;
            } while (i < 4);
            self->cursorY = Sub(self->cursorY, 0x7800);
            if (self->cursorY <= 0) {
                self->cursorY = 0;
            } else {
                done = 0;
            }
            self->row[3].y = Sub(self->row[3].y, 0x7800);
            if (self->row[3].y <= 0) {
                self->row[3].y = 0;
            } else {
                done = 0;
            }
            self->footerX = Sub(self->footerX, 0x6000);
            if (self->footerX <= 0) {
                self->footerX = 0;
            } else {
                done = 0;
            }
            if (done) {
                self->next = 2;
            }
            break;
        }
        case 11: {
            s32 step;
            s32 done      = 1;
            self->headerX = Sub(self->headerX, 0x11111);
            if (self->headerX <= -0x100000) {
                self->headerX = -0x100000;
            } else {
                done = 0;
            }
            self->titleX = Sub(self->titleX, 0x11111);
            if (self->titleX <= -0x100000) {
                self->titleX = -0x100000;
            } else {
                done = 0;
            }
            step          = func_02067ca0(-self->cursorMinX, 0xf000);
            self->cursorX = Add(self->cursorX, step);
            if (self->cursorX >= 0) {
                self->cursorX = 0;
            } else {
                done = 0;
            }
            if (done) {
                self->next = 10;
                func_0208ff8c(0x2e);
            }
            break;
        }
        case 12:
            if (func_02003a34() != 0) {
                result->choice = self->choice;
                switch (result->choice) {
                    case 0:
                        func_020d7880(18);
                        break;
                    case 2:
                        func_020d7880(19);
                        break;
                }
            }
            break;
    }
    func_02108874(self);
}
