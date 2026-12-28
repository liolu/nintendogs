/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* FSi_SendCommand from rayman-rr/src/donor/FSi_SendCommand.c (close code in another game of this workspace), adapted by
 * gamesim.py */
/* there: func_02097848 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/main/func_02097848.legacy.c (license:
 * MIT), reused by tools/donor_match.py */
typedef struct Node Node;
typedef struct Context Context;
struct Node {
    Node *prev, *next;
    Context *ctx;
    volatile unsigned flags;
    int type, result;
    char queue[1];
};
struct Context {
    char pad[0x1c];
    volatile unsigned flags;
    Node head;
    char pad2[0x54 - 0x20 - sizeof(Node)];
    void (*callback)(Node *, int);
    unsigned callbackFlags;
};
extern int func_0208134c(void);
extern void func_02081360(int);
extern void func_02086fe0(void *, int);
extern void func_0207fc88(void *);
extern int func_020881d4(Node *);
extern void func_0208821c(Node *);
int func_02088018(Node *self, int type) {
    Context *ctx = self->ctx;
    int mask     = 1 << type;
    int irq;
    Node *head, *cur, *next;
    int active;
    self->type   = type;
    self->result = 2;
    self->flags |= 1;
    irq = func_0208134c();
    if (ctx->flags & 0x80) {
        func_02086fe0(self, 3);
        func_02081360(irq);
        return 0;
    }
    head = &ctx->head;
    if (mask & 0x1fc) {
        self->flags |= 4;
    }
    cur  = self->prev;
    next = self->next;
    if (cur) {
        cur->next = next;
    }
    if (next) {
        next->prev = cur;
    }
    cur  = head;
    next = cur->next;
    while (next) {
        cur  = next;
        next = next->next;
    }
    cur->next  = self;
    self->prev = cur;
    self->next = 0;
    active     = 0;
    if (ctx->flags & 8) {
        active = 1;
    }
    if (!active && !(ctx->flags & 0x10)) {
        ctx->flags |= 0x10;
        func_02081360(irq);
        if (ctx->callbackFlags & 0x200) {
            ctx->callback(self, 9);
        }
        irq = func_0208134c();
        self->flags |= 0x40;
        active = (self->flags & 4) ? 1 : 0;
        if (!active) {
            func_02081360(irq);
            func_0208821c(self);
            return 1;
        }
        func_02081360(irq);
    } else {
        active = (self->flags & 4) ? 1 : 0;
        if (!active) {
            func_02081360(irq);
            return 1;
        }
        do {
            func_0207fc88(self->queue);
        } while (!(self->flags & 0x40));
        func_02081360(irq);
    }
    return func_020881d4(self);
}
