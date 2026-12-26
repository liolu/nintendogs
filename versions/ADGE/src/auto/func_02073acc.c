/* compiler: 1.2/base */
#include "ctx.h"
#include "nitro.h"

typedef struct {
    fx32 x, y;
} NNSG2dFVec2;

typedef struct {
    u16 attr0;
    u16 attr1;
    u16 attr2;
} NNSG2dCellOAMAttrData;

typedef struct {
    u16 numOAMAttrs;
    u16 cellAttr;
    NNSG2dCellOAMAttrData *pOamAttrArray;
} NNSG2dCellData;

typedef union {
    u32 attr01;
    struct {
        u16 attr0;
        u16 attr1;
        u16 attr2;
        u16 _3;
    } s;
} GXOamAttr;

extern const u16 data_021290f0[3][4];
extern const u16 data_021290d8[3][4];

static inline void CopyCellAsOamAttr(const NNSG2dCellData *pCell, u16 idx, GXOamAttr *pDst) {
    const NNSG2dCellOAMAttrData *pSrc = &pCell->pOamAttrArray[idx];
    pDst->s.attr0                     = pSrc->attr0;
    pDst->s.attr1                     = pSrc->attr1;
    pDst->s.attr2                     = pSrc->attr2;
}

static inline void GetOamTransFx32(const GXOamAttr *pOam, NNSG2dFVec2 *pTrans) {
    s16 x = (s16) ((pOam->attr01 & 0x01ff0000) >> 16);
    s16 y;
    if (x > 127) {
        x = (s16) (x | 0xff00);
    }
    pTrans->x = x << 12;
    y         = (s16) (pOam->attr01 & 0xff);
    if (y > 127) {
        y = (s16) (y | 0xff00);
    }
    pTrans->y = y << 12;
}

static inline void MultVec22(const MtxFx22 *m, const NNSG2dFVec2 *pSrc, NNSG2dFVec2 *pDst) {
    NNSG2dFVec2 tmp;
    NNSG2dFVec2 *p = pDst;
    if (pSrc == pDst) {
        p = &tmp;
    }
    p->x = (fx32) (((fx64) m->_10 * pSrc->y + 0x1000 + (fx64) m->_00 * pSrc->x) >> 12);
    p->y = (fx32) (((fx64) m->_11 * pSrc->y + 0x1000 + (fx64) m->_01 * pSrc->x) >> 12);
    if (p == &tmp) {
        *pDst = tmp;
    }
}

static inline void SetOBJEffect(GXOamAttr *oam, u32 effect, int rsParam) {
    if (effect != 0x100 && effect != 0x300) {
        oam->attr01 = (oam->attr01 & 0xc1fffcff) | effect;
    } else {
        oam->attr01 = (rsParam << 25) | ((oam->attr01 & 0xc1fffcff) | effect);
    }
}

u16 func_02073acc(GXOamAttr *pDstOams, u16 numDstOams, const NNSG2dCellData *pCell, const MtxFx22 *pMtxSR,
                  const NNSG2dFVec2 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine) {
    u16 i;
    NNSG2dFVec2 objTrans;
    GXOamAttr *pDstOam;

    if (numDstOams >= pCell->numOAMAttrs) {
        numDstOams = pCell->numOAMAttrs;
    }
    for (i = 0; i < numDstOams; i++) {
        pDstOam = &pDstOams[i];
        CopyCellAsOamAttr(pCell, i, pDstOam);
        if (pMtxSR != NULL || pBaseTrans != NULL) {
            GetOamTransFx32(pDstOam, &objTrans);
            if (pMtxSR != NULL) {
                u32 effect;
                MultVec22(pMtxSR, &objTrans, &objTrans);
                {
                    u32 sz    = pDstOam->attr01 & 0xc000c000;
                    s32 shape = (s32) (sz & 0xc000) >> 14;
                    u32 size  = (sz & 0xc0000000) >> 30;
                    s32 hw    = data_021290f0[shape][size] >> 1;
                    s32 hh    = data_021290d8[shape][size] >> 1;
                    objTrans.x += hw * (pMtxSR->_00 - 0x1000) + pMtxSR->_10 * hh;
                    objTrans.y += hh * (pMtxSR->_11 - 0x1000) + pMtxSR->_01 * hw;
                    if (bDoubleAffine) {
                        objTrans.x -= hw << 12;
                        objTrans.y -= hh << 12;
                    }
                }
                effect = bDoubleAffine ? 0x300 : 0x100;
                SetOBJEffect(pDstOam, effect, affineIndex);
            }
            if (pBaseTrans != NULL) {
                objTrans.x += pBaseTrans->x;
                objTrans.y += pBaseTrans->y;
            }
            pDstOam->attr01 = (pDstOam->attr01 & 0xfe00ff00) | (((objTrans.y + 0x800) >> 12) & 0xff) |
                              ((((objTrans.x + 0x800) >> 12) & 0x1ff) << 16);
        }
    }
    return numDstOams;
}
