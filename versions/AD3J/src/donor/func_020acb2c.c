/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNSi_GfdSetTexNrmSearchArray from https://github.com/RonyxDumb/mkds src/arm9/02015fa0_func_02015fa0.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef int BOOL;
extern const u16(*ctrdgi_fl_maxtime);
extern void func_020acb2c(int idx1st, int idx2nd, int idx3rd, int idx4th, int idx5th);
typedef struct NNSGfdFrmTexRegionState {
    u32 head;
    u32 tail;
    BOOL bActive;
    const BOOL bHalfSize;
    const u16 index;
    const u16 unk_12;
    const u32 baseAddress;
} NNSGfdFrmTexRegionState;
extern NNSGfdFrmTexRegionState data_0213c540[5];
extern NNSGfdFrmTexRegionState *data_0213c52c[5];
void func_020acb2c(int idx1st, int idx2nd, int idx3rd, int idx4th, int idx5th) {
    ((void) 0);
    ((void) 0);
    ((void) 0);
    ((void) 0);
    ((void) 0);

    data_0213c52c[0] = &data_0213c540[idx1st];
    data_0213c52c[1] = &data_0213c540[idx2nd];
    data_0213c52c[2] = &data_0213c540[idx3rd];
    data_0213c52c[3] = &data_0213c540[idx4th];
    data_0213c52c[4] = &data_0213c540[idx5th];
}
