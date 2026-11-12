/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fe86c from projets/nintendogs-shiba-friends/src/donor/func_020fe86c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u32 a;
    u32 b;
    u16 c;
    u16 pad;
} Ent;
extern u8 data_021478b4[];
extern u8 data_021478c4[];
extern u8 data_021478d4[];
extern u8 data_021478e4[];
extern u8 data_021478fc[];
extern Ent data_02147838[];
extern u8 data_021477f8[];
extern void func_0210ea8c(u32 a, u32 b, u32 c, u32 d);
extern u32 func_0210e9b4(u32 a, void *b);
extern void func_02112f60(u32 a, u32 b);
extern void func_02112f94(u32 a, u32 b);
extern void func_02112f2c(u32 a, u32 b);
extern void func_02112da0(u32 a, u32 b);
extern void func_02112d44(u32 a, u32 b);
extern void func_020fc90c(u32 a, u32 b, u32 c);
extern void func_02101d3c(void);
extern u32 func_021018dc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_020fc994(u32 a, u32 b, u32 c, u32 d);
extern void func_02101c2c(u32 a, u32 b);
extern void func_0210181c(u32 a, u32 b, u32 c);
extern void func_02101160(u32 a, u32 b, u32 c, u32 d, void *e);
extern void func_0211203c(u32 a, u32 b);
extern void func_02107e64(void);
extern void func_02112614(u32 a, void *b, u32 c);
extern void func_02117970(void *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);
void func_020fe86c(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar1;
    u32 iVar2;
    u32 iVar3;
    u32 iVar4;
    u32 iVar5;
    u16 *puVar6;
    Ent *piVar7;

    func_0210ea8c(0x2b, param_2, param_3, param_4);
    iVar1 = func_0210e9b4(0x2b, data_021478b4);
    iVar2 = func_0210e9b4(0x2b, data_021478c4);
    iVar3 = func_0210e9b4(0x2b, data_021478d4);
    iVar4 = func_0210e9b4(0x2b, data_021478e4);
    iVar5 = func_0210e9b4(0x2b, data_021478fc);
    func_02112f60(2, iVar1);
    func_02112f94(2, iVar2);
    func_02112f2c(2, iVar3);
    func_02112da0(2, iVar4);
    func_02112d44(2, iVar5);
    func_020fc90c(2, 0, 0);
    func_02101d3c();
    {
        s32 cnt = 0;
        Ent *pt = data_02147838;
        do {
            iVar5  = func_021018dc(0, iVar4, iVar2, pt->a, 0);
            puVar6 = (u16 *) func_020fc994(2, 0, pt->c, 0);
            func_02101c2c(iVar5, 0);
            func_0210181c(0, iVar5, 0xe);
            if (puVar6 != (u16 *) 0) {
                func_02101160(0, iVar3, pt->a, pt->b, puVar6);
            }
            cnt = cnt + 1;
            pt  = pt + 1;
        } while (cnt < 5);
    }
    func_0211203c(2, 2);
    func_02107e64();
    func_02112614(2, data_021477f8, 0);
    func_02117970(param_1 + 1, 2, 1, 0, 0, 0, 0, 0, 0, 10, 10);
    func_02117970(param_1 + 0x10, 2, 3, 0, 0, 0, 0, 0, 0, 10, 10);
    func_02117970(param_1 + 0x1f, 2, 2, 0, 0, 0, 0, 0, 0, 10, 10);
    func_02117970(param_1 + 0x2e, 2, 0, 0, 0, 0, 0, 0, 0, 10, 10);
    func_02117970(param_1 + 0x3d, 2, 4, 0, 0, 0, 0, 0, 0, 10, 10);
}
