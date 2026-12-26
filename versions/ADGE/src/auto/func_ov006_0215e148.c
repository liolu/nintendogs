/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_021600a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214da84[];
extern s32 func_0203535c(u8 *p);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern void func_02026b9c(u8 *p);
extern s32 func_02034e44(u8 *p);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}


void func_ov006_0215e148(u8 *p)
{
    u32 *pc;
    u32 cnt;
    u32 idx;
    s32 v;

    if (func_0203535c(p) == 0) {
        return;
    }
    switch (*(s8 *)(p + 142)) {
    case 0:
        pc = *(u32 **)data_0214da84;
        cnt = *pc * 0x10dcd + 1;
        *pc = cnt;
        idx = (u16)((cnt << 16) >> 29);
        switch (idx) {
        case 0: { func_0203e5ac(p, 0, 0); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(3, (vu8 *)(p + 147)); SwapByte(0, (vu8 *)(p + 151)); return; }
        case 1: { func_0203e5ac(p, 0, 340); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(2, (vu8 *)(p + 147)); SwapByte(0, (vu8 *)(p + 151)); return; }
        case 2: { func_0203e5ac(p, 0, 0x155); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(2, (vu8 *)(p + 147)); SwapByte(0, (vu8 *)(p + 151)); return; }
        case 3: { func_0203e5ac(p, 0, 0x111); v = func_02034e44(p); func_0203e5ac(p, 3, v); func_02026b9c(p); SwapByte(0, (vu8 *)(p + 147)); SwapByte(1, (vu8 *)(p + 151)); return; }
        }
        break;
    case 2:
        pc = *(u32 **)data_0214da84;
        cnt = *pc * 0x10dcd + 1;
        *pc = cnt;
        idx = (u16)((cnt << 16) >> 29);
        switch (idx) {
        case 0: { func_0203e5ac(p, 0, 0); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(3, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 1: { func_0203e5ac(p, 0, 0x162); v = func_02034e44(p); func_0203e5ac(p, 3, v); func_02026b9c(p); SwapByte(0, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 2: { func_0203e5ac(p, 0, 6); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(2, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 3: { func_0203e5ac(p, 0, 0x155); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(3, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        }
        break;
    case 3:
        pc = *(u32 **)data_0214da84;
        cnt = *pc * 0x10dcd + 1;
        *pc = cnt;
        idx = (u16)((cnt << 16) >> 29);
        switch (idx) {
        case 0: { func_0203e5ac(p, 0, 0); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(3, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 1: { func_0203e5ac(p, 0, 0x162); v = func_02034e44(p); func_0203e5ac(p, 3, v); func_02026b9c(p); SwapByte(0, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 2: { func_0203e5ac(p, 0, 0x163); v = func_02034e44(p); func_0203e5ac(p, 3, v); func_02026b9c(p); SwapByte(0, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 3: { func_0203e5ac(p, 0, 6); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(2, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        }
        break;
    case 1:
        pc = *(u32 **)data_0214da84;
        cnt = *pc * 0x10dcd + 1;
        *pc = cnt;
        idx = (u16)((cnt << 16) >> 29);
        switch (idx) {
        case 0: { func_0203e5ac(p, 0, 132); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(0, (vu8 *)(p + 147)); SwapByte(0, (vu8 *)(p + 151)); return; }
        case 1: { func_0203e5ac(p, 0, 0x111); v = func_02034e44(p); func_0203e5ac(p, 3, v); func_02026b9c(p); SwapByte(0, (vu8 *)(p + 147)); SwapByte(0, (vu8 *)(p + 151)); return; }
        case 2: { func_0203e5ac(p, 0, 6); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(2, (vu8 *)(p + 147)); SwapByte(0, (vu8 *)(p + 151)); return; }
        case 3: { func_0203e5ac(p, 0, 141); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(2, (vu8 *)(p + 147)); SwapByte(0, (vu8 *)(p + 151)); return; }
        }
        break;
    case 4:
        pc = *(u32 **)data_0214da84;
        cnt = *pc * 0x10dcd + 1;
        *pc = cnt;
        idx = (u16)((cnt << 16) >> 29);
        switch (idx) {
        case 0: { func_0203e5ac(p, 0, 0); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(3, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 1: { func_0203e5ac(p, 0, 6); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(2, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        case 2: { func_0203e5ac(p, 0, 132); func_0203e5ac(p, 3, 0); func_02026b9c(p); SwapByte(0, (vu8 *)(p + 147)); SwapByte(2, (vu8 *)(p + 151)); return; }
        }
        break;
    }
}
