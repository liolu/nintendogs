/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* from func_020c10a8 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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
    u8 pad_0[0x8];
    HitBox box[9];
} Layout;

typedef struct {
    s32 x;
    s32 y;
} Slide;

typedef struct {
    s32 state;
    s32 next;
    s32 unk_08;
    s32 listY;
    s32 unk_10;
    s32 cursorX;
    s32 cursorY;
    s32 titleX;
    Slide row[4];
    s32 footerX;
    s32 headerX;
    s32 unk_48;
    s32 altPalette;
    s8 choice;
    u8 pad_51[0x3];
    u8 effect[0x1c];
    s32 effectStep;
    u8 pad_74[0x94];
    s32 rowWidth[4];
    s32 cursorMinX;
    s32 cursorMaxY;
} Menu;

/* Result of the menu, at Menu + 0xabc. */
typedef struct {
    s32 choice;
    s32 inSubMenu;
} MenuResult;

/* Fields of the main game object read here. */
typedef struct {
    u8 pad_0[0xbc];
    s32 scene;
    u8 pad_c0[0x107c];
    Layout *layout;
    u8 pad_1140[0x2544];
    s32 touchReady;
    u8 pad_3688[0x54];
    s32 unk_36dc;
    s32 unk_36e0;
} Game;

/* Touch screen state. */
typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

extern Game *data_02154940;
extern Touch data_0214b4a4;
extern u8 data_0212f398[];
extern u8 data_02140a8c[];
extern u8 data_02140aa4[];

extern s32 func_020039c8(void);
extern void func_020e5a50(void);
extern void func_0209edb4(s32 sound);
extern void func_020e57f0(s32 a);
extern s32 func_020ee9e0(s32 a, u32 x, u32 y);
extern void func_020f3fb0(void *effect, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern void func_020f3f08(void *effect, s16 x, s16 y);
extern u32 func_02085570(PackedPos x, u32 width);
extern u32 func_02085528(PackedPos y, u32 height);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020e59dc(void);
extern s32 func_020eb1dc(s32 a, u8 *name);
extern s32 func_020731d4(s32 a, s32 *out);
extern void func_0207c234(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020672f4(s32 a, s32 b);
extern s32 func_020f3e00(void *effect);
extern void func_02003c00(s32 a);
extern void func_020db26c(s32 a);
extern s32 func_02003a34(void);
extern void func_020d43f4(void *menu);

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
    u32 left    = func_02085570(boxes[index].x, box->w);
    u32 top     = func_02085528(box->y, box->h);
    u32 right   = left + box->w;
    u32 bottom  = top + box->h;
    return IsInside(px, py, left, top, right, bottom);
}

/* State machine of a touch menu: slides the parts in and out and handles the touched button. */
void func_020d2cb4(Menu *self) {
    s32 i;
    s32 hitMain;
    s32 x;
    s32 hitSub;
    s32 y;
    MenuResult *result;

    self->state = self->next;
    result      = (MenuResult *) ((u8 *) self + 0xabc);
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
                self->unk_10 = Add(self->unk_10, 0x71c);
                if (self->unk_10 >= 0x10000) {
                    self->unk_10 = 0x10000;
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
                    func_020e5a50();
                    if (data_02154940->scene == 15) {
                        func_0209edb4(0x2e);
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
            func_020e57f0(1);
            if (data_02154940->unk_36dc == 1) {
                self->next = 3;
                return;
            }
            if (data_02154940->touchReady != 0) {
                x = data_0214b4a4.x;
                y = data_0214b4a4.y;
                if (func_020ee9e0(2, x, y) == 0) {
                    func_020f3fb0(self->effect, 2, 0x20, 0, 0, 0, 1, 2, 2, 10, 10);
                    func_020f3f08(self->effect, x, y);
                    self->choice = -2;
                    self->next   = 7;
                    func_020e57f0(0);
                    func_020e57f0(0);
                    func_0209edb4(0x2f);
                    return;
                }
                if (data_0214b4a4.flags & 2) {
                    hitMain = 1;
                    if (IsTouched(data_02154940->layout->box, 5, x, y)) {
                        self->choice = 0;
                    } else if (IsTouched(data_02154940->layout->box, 6, x, y)) {
                        self->choice = 1;
                    } else if (IsTouched(data_02154940->layout->box, 7, x, y)) {
                        self->choice = 2;
                    } else if (IsTouched(data_02154940->layout->box, 8, x, y)) {
                        self->choice = 3;
                    } else {
                        hitMain = 0;
                    }
                    if (hitMain) {
                        s32 choice = self->choice;
                        if (choice == 0) {
                            func_020f3fb0(self->effect, 2, 7, 0, 0, 0, 1, 2, 2, 10, 10);
                            func_020eee24(2, 0x42, 1);
                        } else {
                            func_020f3fb0(self->effect, 2, data_0212f398[choice * 6], 1, 4, 5, 0, 0, 0, 10, 10);
                        }
                        func_020f3f08(self->effect, x, y);
                        result->inSubMenu = 1;
                        self->next        = 7;
                        func_020e57f0(0);
                        func_0209edb4(2);
                    }
                }
            }
            break;
        }
        case 3:
            if (data_02154940->unk_36e0 == 1) {
                self->next = 9;
                func_020e59dc();
                func_0209edb4(0x35);
            }
            break;
        case 4: {
            s32 done = 1;
            s32 file;
            s32 limit;
            if (self->altPalette != 0) {
                self->unk_10 = Sub(self->unk_10, 0x2492);
                if (self->unk_10 <= 0) {
                    self->unk_10 = 0;
                    if (func_020731d4(func_020eb1dc(19, data_02140a8c), &file) != 0) {
                        func_0207c234(25, 0, file + 12, 0x800);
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
            self->unk_10 = Add(self->unk_10, 0x2492);
            if (self->unk_10 >= 0x10000) {
                self->unk_10 = 0x10000;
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
            step          = func_020672f4(-self->cursorMinX, 0xf000);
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
            func_020e57f0(1);
            if (data_02154940->unk_36dc == 1) {
                func_0209edb4(0x41);
                self->next = 8;
                return;
            }
            if (data_02154940->touchReady != 0) {
                x = data_0214b4a4.x;
                y = data_0214b4a4.y;
                if (data_0214b4a4.flags & 2) {
                    hitSub = 1;
                    if (IsTouched(data_02154940->layout->box, 1, x, y)) {
                        self->choice = 0;
                    } else if (IsTouched(data_02154940->layout->box, 2, x, y)) {
                        self->choice = 1;
                    } else if (IsTouched(data_02154940->layout->box, 3, x, y)) {
                        self->choice = 2;
                    } else if (IsTouched(data_02154940->layout->box, 4, x, y)) {
                        self->choice = 3;
                    } else {
                        hitSub = 0;
                    }
                    if (hitSub) {
                        func_020f3fb0(self->effect, 2, data_0212f398[self->choice * 6], 1, 4, 5, 0, 0, 0, 10, 10);
                        func_020f3f08(self->effect, x, y);
                        result->inSubMenu = 0;
                        self->next        = 7;
                        func_020e57f0(0);
                        func_0209edb4(2);
                    }
                }
            }
            break;
        }
        case 7:
            if (func_020f3e00(self->effect) != 0) {
                if (self->choice == -2) {
                    self->next = 4;
                } else {
                    func_02003c00(20);
                    self->next = 12;
                }
            }
            if (self->effectStep == 2) {
                func_020eee24(2, 0x42, 0);
            }
            break;
        case 8:
            if (data_02154940->unk_36e0 == 1) {
                self->next = 11;
                func_020e57f0(0);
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
            self->unk_10 = Sub(self->unk_10, 0xaaa);
            if (self->unk_10 <= 0) {
                self->unk_10 = 0;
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
                func_020db26c(15);
            }
            break;
        }
        case 10: {
            s32 done = 1;
            s32 file;
            if (self->altPalette == 0) {
                self->unk_10 = Sub(self->unk_10, 0x2492);
                if (self->unk_10 <= 0) {
                    self->unk_10 = 0;
                    if (func_020731d4(func_020eb1dc(19, data_02140aa4), &file) != 0) {
                        func_0207c234(25, 0, file + 12, 0x800);
                    }
                    self->altPalette = 1;
                } else {
                    done = 0;
                }
            } else {
                self->unk_10 = Add(self->unk_10, 0x2492);
                if (self->unk_10 >= 0x10000) {
                    self->unk_10 = 0x10000;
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
            step          = func_020672f4(-self->cursorMinX, 0xf000);
            self->cursorX = Add(self->cursorX, step);
            if (self->cursorX >= 0) {
                self->cursorX = 0;
            } else {
                done = 0;
            }
            if (done) {
                self->next = 10;
                func_0209edb4(0x2e);
            }
            break;
        }
        case 12:
            if (func_02003a34() != 0) {
                result->choice = self->choice;
                switch (result->choice) {
                    case 0:
                        func_020db26c(18);
                        break;
                    case 2:
                        func_020db26c(19);
                        break;
                }
            }
            break;
    }
    func_020d43f4(self);
}
