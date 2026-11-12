/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0207c060 from projets/nintendogs-dachshund/src/donor/func_0207c060.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long u32;
extern void func_0207c060(void);
typedef struct NNSGfdFramPlttVramManager {
    u32 loAddr;
    u32 hiAddr;
    u32 szTotal;
} NNSGfdFrmPlttVramManager;
extern NNSGfdFrmPlttVramManager data_02151c50;
void func_0207c060(void) {
    data_02151c50.loAddr = 0x00000;
    data_02151c50.hiAddr = data_02151c50.szTotal;
}
