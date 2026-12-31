/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x8];
    u16 page;
    u16 line;
} Obj;

typedef struct {
    u8 pad_0[0x14];
    void *msg;
} Work;

extern u16 data_0214affc;
extern Work *data_02154c3c;
extern s32 func_020c63bc(void *msg, u16 page, u16 line);

static inline u16 KeyOn(u16 mask) {
    return data_0214affc & mask;
}

void func_020ae23c(Obj *obj) {
    s32 ret;
    u16 nextPage;
    u16 prevPage;
    u16 page;
    u16 line;
    s32 found;
    u16 page2;
    void *msg = data_02154c3c->msg;

    if (KeyOn(0x40)) {
        nextPage = obj->page;
        do {
            if (nextPage < 640) {
                nextPage++;
                ret = func_020c63bc(msg, nextPage, 0);
            } else {
                nextPage = obj->page;
                ret      = 0;
            }
        } while (ret == -1);
        obj->page = nextPage;
        obj->line = 0;
    } else if (KeyOn(0x80)) {
        prevPage = obj->page;
        do {
            if (prevPage > 500) {
                prevPage--;
                ret = func_020c63bc(msg, prevPage, 0);
            } else {
                prevPage = obj->page;
                ret      = 0;
            }
        } while (ret == -1);
        obj->page = prevPage;
        obj->line = 0;
    }
    if (KeyOn(0x10)) {
        page = obj->page;
        line = obj->line;
        do {
            if (line < 7) {
                line++;
                found = func_020c63bc(msg, page, line);
            } else {
                line  = obj->line;
                found = 0;
            }
        } while (found == -1);
        obj->page = page;
        obj->line = line;
    } else if (KeyOn(0x20)) {
        page2 = obj->page;
        line  = obj->line;
        do {
            if (line != 0) {
                line--;
                found = func_020c63bc(msg, page2, line);
            } else {
                line  = obj->line;
                found = 0;
            }
        } while (found == -1);
        obj->page = page2;
        obj->line = line;
    }
}
