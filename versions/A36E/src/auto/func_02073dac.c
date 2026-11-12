/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02073dac from projets/nintendogs-shiba-friends/src/donor/func_02073dac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef struct AnmObj {
    s32 frame;
    s32 ratio;
    void *resAnm;
    void *funcAnm;
    struct AnmObj *next;
    const void *resTex;
    u8 priority;
} AnmObj;
typedef struct ResAnmHeader {
    u8 category0;
    u8 revision;
    u16 category1;
} ResAnmHeader;
typedef struct AnmObjInitFunc {
    u8 category0;
    u8 dummy_;
    u16 category1;
    void (*func)(AnmObj *, void *, const void *);
} AnmObjInitFunc;
extern u32 data_0213b114;
extern AnmObjInitFunc data_0213b138[10];
void func_02073dac(AnmObj *pAnmObj, void *pResAnm, const void *pResMdl, const void *pResTex) {
    const ResAnmHeader *hdr;
    u32 i;
    pAnmObj->frame    = 0;
    pAnmObj->resAnm   = pResAnm;
    pAnmObj->next     = 0;
    pAnmObj->priority = 127;
    pAnmObj->ratio    = 0x1000;
    pAnmObj->resTex   = pResTex;
    hdr               = (const ResAnmHeader *) pResAnm;
    for (i = 0; i < data_0213b114; ++i) {
        if (data_0213b138[i].category0 == hdr->category0 && data_0213b138[i].category1 == hdr->category1) {
            (*data_0213b138[i].func)(pAnmObj, pResAnm, pResMdl);
            break;
        }
    }
}
extern AnmObjInitFunc data_0213b138[10];
extern u32 data_0213b114;
