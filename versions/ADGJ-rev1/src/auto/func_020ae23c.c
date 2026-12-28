/* from func_021074d4 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

/* debug message viewer: message id, sub index and page being shown */
typedef struct {
    u8 unk_00[8];
    u32 msgFile;
    u16 msgId;
    u16 subId;
    u8 unk_10[0x1c00];
    s32 paging;
    u16 pageCount;
    u16 page;
} MsgViewer;

typedef struct {
    u8 unk_00[0x14];
    u32 msgFiles[3];
} MsgWork;

extern MsgWork *data_02154c3c;
extern u16 data_0214affc;
extern s32 func_020c63c0(u32 file, u32 id, u32 sub);
extern u16 *func_020c6534(u32 file, u32 id, u32 sub);
extern s32 func_020a8934(u32 a, u32 b);
extern void func_020a8db4(s32 a, u32 b);
extern void func_020a9094(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u16 *str, u32 h, void *cb);
extern void func_020afce8(u32 a);
extern void func_020c0f80(void);

/* escape tag: group in the high byte of the second halfword, id in the third */
static inline u32 GetTag(const u16 *p) {
    return ((u16) (p[1] >> 8) << 16) | p[2];
}

static inline s32 IsPageBreak(const u16 *p) {
    s32 result = 0;
    if (GetTag(p) == 0) {
        result = 1;
    }
    return result;
}

static inline s32 CountPageBreaks(const u16 *p) {
    s32 running = 1;
    s32 count   = 0;
    do {
        if (*p == 0) {
            running = 0;
        } else if (IsPageBreak(p)) {
            count++;
        }
        p++;
    } while (running);
    return count;
}

/* Debug message viewer: pick the message with the D-pad (skipping missing ids), show it with A, page by page. */
void func_020ae23c(MsgViewer *view) {
    s32 found;
    u16 topId;
    u16 id;
    u16 sub;
    u16 *str;

    if (view->msgId >= 0x1b62) {
        view->msgFile = data_02154c3c->msgFiles[2];
    } else if (view->msgId >= 0x1770) {
        view->msgFile = data_02154c3c->msgFiles[1];
    } else {
        view->msgFile = data_02154c3c->msgFiles[0];
    }

    if ((u16) (data_0214affc & 0x40)) {
        topId = view->msgId;
        do {
            if (topId < 0x280) {
                topId++;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId < 0x13fb) {
                topId = 0x13fb;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId < 0x1446) {
                topId++;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId < 0x1770) {
                topId         = 0x1770;
                view->msgFile = data_02154c3c->msgFiles[1];
                found         = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId < 0x1914) {
                topId++;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId < 0x1b62) {
                topId         = 0x1b62;
                view->msgFile = data_02154c3c->msgFiles[2];
                found         = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId < 0x1b6c) {
                topId++;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else {
                topId = view->msgId;
                found = 0;
            }
        } while (found == -1);
        view->msgId  = topId;
        view->subId  = 0;
        view->paging = 0;
    } else if ((u16) (data_0214affc & 0x80)) {
        topId = view->msgId;
        do {
            if (topId > 0x1b62) {
                topId--;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId == 0x1b62) {
                view->msgFile = data_02154c3c->msgFiles[1];
                topId         = 0x1914;
                found         = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId > 0x1770) {
                topId--;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId == 0x1770) {
                view->msgFile = data_02154c3c->msgFiles[0];
                topId         = 0x1446;
                found         = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId > 0x13fb) {
                topId--;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId == 0x13fb) {
                topId = 0x280;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else if (topId > 500) {
                topId--;
                found = func_020c63c0(view->msgFile, topId, 0);
            } else {
                topId = view->msgId;
                found = 0;
            }
        } while (found == -1);
        view->msgId  = topId;
        view->subId  = 0;
        view->paging = 0;
    }

    if ((u16) (data_0214affc & 0x10)) {
        id  = view->msgId;
        sub = view->subId;
        do {
            if (sub < 7) {
                sub++;
                found = func_020c63c0(view->msgFile, id, sub);
            } else {
                sub   = view->subId;
                found = 0;
            }
        } while (found == -1);
        view->msgId  = id;
        view->subId  = sub;
        view->paging = 0;
    } else if ((u16) (data_0214affc & 0x20)) {
        id  = view->msgId;
        sub = view->subId;
        do {
            if (sub > 0) {
                sub--;
                found = func_020c63c0(view->msgFile, id, sub);
            } else {
                sub   = view->subId;
                found = 0;
            }
        } while (found == -1);
        view->msgId  = id;
        view->subId  = sub;
        view->paging = 0;
    }

    if ((u16) (data_0214affc & 1)) {
        str = func_020c6534(view->msgFile, view->msgId, view->subId);
        if (view->paging) {
            view->page++;
            if (view->page >= view->pageCount - 1) {
                view->paging    = 0;
                view->page      = 0;
                view->pageCount = 0;
            }
        } else {
            view->pageCount = CountPageBreaks(str) + 1;
            if (view->pageCount != 0) {
                view->paging = 1;
            } else {
                view->paging = 0;
            }
            view->page = 0;
        }
        func_020a8db4(func_020a8934(0, 4), 0);
        func_020a9094(0, 4, 2, 2, 1, 3, str, 1, func_020c0f80);
        if (view->paging) {
            func_020afce8(1);
        } else {
            func_020afce8(0);
        }
    }
}
