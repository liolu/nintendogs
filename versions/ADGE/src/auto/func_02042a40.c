/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042d60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;
extern u16 data_02139acc[];
extern void func_02029190(u8 *p, u32 a, u32 b, u32 c);




void func_02042a40(void)
{
    s8 i;
    u8 *obj;
    s32 o;
    u8 *o2;
    u8 *ct;
    s32 s;
    s32 pr;
    s32 pq;
    s32 flag;
    s32 t;
    s32 t8;
    u32 k;
    u32 one;
    u32 uv;

    ct = data_0214da84;
    if (*(u16 *)(ct + 0x26) == 0) return;
    *(u16 *)(ct + 0x26) = *(u16 *)(ct + 0x26) - 1;
    if (*(u16 *)(ct + 0x26) != 0) return;
    obj = data_0214da84;

    flag = 0;
    i = 0;
    do {
        if (i < 0 || i >= 3) o = 0;
        else o = (s32)*(u8 **)(obj + i * 4 + 0x54);
        if (o != 0) {
            s = *(s16 *)((u8 *)o + 0xf0);
            do {      if ((s) >= 4 && (s) <= 8) pr = 1;      else if ((s) == 0x57) pr = 1;      else {          s32 w_ = *(s16 *)((u8 *)(o) + 0xea);          if (w_ >= 15 && w_ <= 75) pr = 1;          else if (w_ >= 0x119 && w_ <= 0x13c) pr = 1;          else pr = 0;      }  } while (0);
            if (pr) pq = 0;
            else do {      (o) = *(s16 *)((u8 *)(o) + 0xea);      if ((o) >= 0x478 && (o) <= 0x47e) pq = 0;      else if ((o) >= 0x4c7 && (o) <= 0x4ca) pq = 0;      else if ((s) == 0x53) pq = 0;      else if ((s) == 0x54) pq = 0;      else pq = 1;  } while (0);
            if (pq == 0) {
                flag = 0;
                goto L16c;
            }
        }
        i = i + 1;
    } while (i < 3);
    flag = 1;
L16c:
    if (flag == 0) return;

    one = 1;
    k = 0x10dcd;
    i = 0;
    do {
        if (i < 0 || i >= 3) o2 = 0;
        else o2 = *(u8 **)(data_0214da84 + i * 4 + 0x54);
        if (o2 != 0) {
            s32 s2;
            s32 pr2;
            s32 pq2;
            ct = *(u8 **)(o2 + 0x9e8);
            if (*(u8 *)(ct + 0x72) != 0 && *(s16 *)(ct + 0x1c) <= data_02139acc[*(u8 *)(ct + 0x11) - 1] + 1000) {
                s2 = *(s16 *)(o2 + 0xf0);
                do {      if ((s2) >= 4 && (s2) <= 8) pr2 = 1;      else if ((s2) == 0x57) pr2 = 1;      else {          s32 w_ = *(s16 *)((u8 *)(o2) + 0xea);          if (w_ >= 15 && w_ <= 75) pr2 = 1;          else if (w_ >= 0x119 && w_ <= 0x13c) pr2 = 1;          else pr2 = 0;      }  } while (0);
                if (pr2) pq2 = 0;
                else do {      s32 w_ = *(s16 *)((u8 *)(o2) + 0xea);      if (w_ >= 0x478 && w_ <= 0x47e) pq2 = 0;      else if (w_ >= 0x4c7 && w_ <= 0x4ca) pq2 = 0;      else if ((s2) == 0x53) pq2 = 0;      else if ((s2) == 0x54) pq2 = 0;      else pq2 = 1;  } while (0);
                if (pq2 != 0) {
                    *(u8 *)(o2 + 0xaa) = (u8)one;
                    *(u8 *)(o2 + 0xd2) = (u8)one;
                    *(s16 *)(*(u8 **)(o2 + 0x9e8) + 0x24) = 10000;
                    t8 = *(s8 *)(o2 + 0x8d);
                    if (t8 == 3) goto C3;
                    if (t8 == 4) goto C4;
                    uv = *(u32 *)data_0214da84 * k + 1;
                    *(u32 *)data_0214da84 = uv;
                    t = (s16)(u16)(((u32)(u16)uv * 5) >> 16);
                    goto JOIN;
C3:
                    uv = *(u32 *)data_0214da84 * k + 1;
                    *(u32 *)data_0214da84 = uv;
                    t = (s16)((u16)(((u32)(u16)uv * 5) >> 16) + 10);
                    goto JOIN;
C4:
                    uv = *(u32 *)data_0214da84 * k + 1;
                    *(u32 *)data_0214da84 = uv;
                    t = (s16)((u16)(((u32)(u16)uv * 5) >> 16) + 20);
JOIN:
                    {
                        s32 s3;
                        s32 pr3;
                        s32 pq3;
                        s3 = *(s16 *)(o2 + 0xf0);
                        do {      if ((s3) >= 4 && (s3) <= 8) pr3 = 1;      else if ((s3) == 0x57) pr3 = 1;      else {          s32 w_ = *(s16 *)((u8 *)(o2) + 0xea);          if (w_ >= 15 && w_ <= 75) pr3 = 1;          else if (w_ >= 0x119 && w_ <= 0x13c) pr3 = 1;          else pr3 = 0;      }  } while (0);
                        if (pr3) pq3 = 0;
                        else do {      s32 w_ = *(s16 *)((u8 *)(o2) + 0xea);      if (w_ >= 0x478 && w_ <= 0x47e) pq3 = 0;      else if (w_ >= 0x4c7 && w_ <= 0x4ca) pq3 = 0;      else if ((s3) == 0x53) pq3 = 0;      else if ((s3) == 0x54) pq3 = 0;      else pq3 = 1;  } while (0);
                        if (pq3 != 0) func_02029190(o2, one, 0, t);
                    }
                }
            }
        }
        i = i + 1;
    } while (i < 3);
}
