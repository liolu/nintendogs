/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* from func_0209bec4 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    s32 kind;
    s32 unk_04;
    s16 group;
    s16 index;
} ItemRef;

/* Quantity selection screen of the shop */
typedef struct {
    s32 owned;
    s32 count;
    s32 money;
    u8 unk_0c[0xc];
    s32 holdTime;
    s32 unk_1c;
    s32 state;
    u8 unk_24[0xc];
    u16 priceX;
    u16 priceY;
    u16 countX;
    u16 countY;
    u8 pad38[0x930 - 0x38];
    ItemRef item;
    u8 pad1ccc[0x14];
    s32 mode;
} Shop;

typedef struct {
    u8 x;
    u8 y;
    u16 buttons;
} Touch;

extern Touch data_0214b024;
extern u8 *data_02153740;

extern u8 *func_020b54bc(s32 group, s32 index);
extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern s32 func_020fb53c(u8 *item, s32 kind);
extern void func_020fda5c(Shop *shop);
extern void func_020f07bc(s32 sound);
extern void func_020a8458(s32 a, s32 b);
extern void func_020a819c(s32 a, s32 b, s32 c, s32 d, void *e, s32 f);
extern void func_020fb39c(void *a, s32 b, s32 c);

static inline s32 GetPrice(ItemRef *ref) {
    return func_020fb53c(func_020b54bc(ref->group, ref->index), ref->kind);
}

static inline u8 *GetItem(Shop *shop) {
    ItemRef *ref = &shop->item;

    return func_020b54bc(ref->group, ref->index);
}

/* Money still fits in the wallet after selling one more item */
static inline BOOL CanSell(Shop *shop, s32 price) {
    BOOL ok = FALSE;

    if (shop->count < shop->owned) {
        ok = (shop->count + 1) * price + shop->money <= 99999999;
    }
    return ok;
}

/* The bag has room and there is enough money for one more item */
static inline BOOL CanBuy(Shop *shop, s32 price) {
    BOOL ok = FALSE;

    if (shop->count < 99 - shop->owned) {
        ok = shop->money >= (shop->count + 1) * price;
    }
    return ok;
}

/* TRUE when one more item can be selected (kind 2 = sale) */
static inline BOOL CanAddOne(Shop *shop) {
    ItemRef *ref = &shop->item;
    s32 price    = GetPrice(ref);

    if (ref->kind == 2) {
        return CanSell(shop, price);
    } else {
        return CanBuy(shop, price);
    }
}

/* Handles the "more" and "less" buttons and redraws the count and the total */
void func_020fc8e0(Shop *shop) {
    u8 *item;
    BOOL pressed;
    BOOL held;
    BOOL changed;
    s32 active;
    s32 button;

    item    = GetItem(shop);
    button  = func_020b86c0(2, data_0214b024.x, data_0214b024.y);
    active  = *(s32 *) (data_02153740 + 0x34d0);
    pressed = FALSE;
    if (active != 0 && (data_0214b024.buttons & 2) != 0) {
        pressed = TRUE;
    }
    held = FALSE;
    if (active != 0 && (data_0214b024.buttons & 2) == 0) {
        held = TRUE;
    }
    changed = FALSE;
    func_020b8b0c(2, 4, 0);
    func_020b8b0c(2, 5, 0);
    func_020b8b0c(2, 6, 0);
    func_020b8b0c(2, 7, 0);
    if (!CanAddOne(shop)) {
        func_020b8b0c(2, 6, 1);
    }
    if (shop->count <= 0) {
        func_020b8b0c(2, 7, 1);
    }
    switch (shop->state) {
        case 0:
            if (pressed) {
                if (button == 0) {
                    if (CanAddOne(shop)) {
                        shop->count++;
                        changed     = TRUE;
                        shop->state = 1;
                        func_020b8b0c(2, 4, 1);
                    } else {
                        func_020f07bc(0x20);
                        func_020fda5c(shop);
                    }
                }
                if (button == 1) {
                    if (shop->count > 0) {
                        shop->count--;
                        changed     = TRUE;
                        shop->state = 3;
                        func_020b8b0c(2, 5, 1);
                    } else {
                        func_020f07bc(0x20);
                    }
                }
            }
            break;
        case 1:
            if (held && button == 0) {
                shop->holdTime++;
                if (shop->holdTime > 90) {
                    s32 n;

                    for (n = 10 - shop->count % 10; n > 0 && CanAddOne(shop); n--) {
                        shop->count++;
                        changed = TRUE;
                    }
                    shop->state = 2;
                } else if (shop->holdTime > 30 && (shop->holdTime - 30) % 15 == 0) {
                    if (CanAddOne(shop)) {
                        shop->count++;
                        changed = TRUE;
                    }
                }
                func_020b8b0c(2, 4, 1);
            } else {
                shop->holdTime = 0;
                shop->state    = 0;
            }
            break;
        case 3:
            if (held && button == 1) {
                shop->holdTime++;
                if (shop->holdTime > 90) {
                    s32 n;

                    for (n = shop->count % 10; n > 0 && shop->count > 0; n--) {
                        shop->count--;
                        changed = TRUE;
                    }
                    shop->state = 4;
                }
                if (shop->holdTime > 30 && (shop->holdTime - 30) % 15 == 0) {
                    if (shop->count > 0) {
                        shop->count--;
                        changed = TRUE;
                    }
                }
                func_020b8b0c(2, 5, 1);
            } else {
                shop->holdTime = 0;
                shop->state    = 0;
            }
            break;
        case 2:
            if (held && button == 0) {
                shop->holdTime++;
                if ((shop->holdTime - 90) % 15 == 0) {
                    s32 n;

                    for (n = 10; n > 0 && CanAddOne(shop); n--) {
                        shop->count++;
                        changed = TRUE;
                    }
                }
                func_020b8b0c(2, 4, 1);
            } else {
                shop->holdTime = 0;
                shop->state    = 0;
            }
            break;
        case 4:
            if (held && button == 1) {
                shop->holdTime++;
                if ((shop->holdTime - 90) % 15 == 0) {
                    s32 n;

                    for (n = 10; n > 0 && shop->count > 0; n--) {
                        shop->count--;
                        changed = TRUE;
                    }
                }
                func_020b8b0c(2, 5, 1);
            } else {
                shop->holdTime = 0;
                shop->state    = 0;
            }
            break;
    }
    if (changed) {
        u16 text[4];
        u8 total[28];
        s32 price;
        s32 sound = 0;
        s32 count = shop->count;

        text[0] = 'x';
        text[1] = (count / 10) % 10 + '0';
        text[2] = count % 10 + '0';
        text[3] = 0;
        func_020a8458(0, shop->countX);
        func_020a819c(0, *(s32 *) (data_02153740 + 0xf9c), shop->countX, shop->countY, text, 7);
        price = func_020fb53c(item, shop->item.kind);
        func_020fb39c(total, 12, price * shop->count);
        func_020a8458(0, shop->priceX);
        func_020a819c(0, *(s32 *) (data_02153740 + 0xf9c), shop->priceX, shop->priceY, total, 7);
        switch (shop->state) {
            case 0:
                break;
            case 2:
                sound = 27;
                break;
            case 4:
                sound = 28;
                break;
            case 1:
                sound = 25;
                break;
            case 3:
                sound = 26;
                break;
        }
        func_020f07bc(sound);
    }
    {
        s32 *mode     = &shop->mode;
        ItemRef *ref  = &shop->item;
        u8 *cur       = func_020b54bc(ref->group, ref->index);
        BOOL disabled = shop->count == 0 ? TRUE : FALSE;

        if (ref->kind != 2) {
            disabled |= shop->money < func_020fb53c(cur, ref->kind);
        }
        func_020b8b0c(2, *mode == 0 ? 10 : 3, disabled);
    }
}
