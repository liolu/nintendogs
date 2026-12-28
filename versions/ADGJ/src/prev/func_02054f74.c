/* compiler: 1.2/sp2p3  */
/* func_0204b5fc from projets/nintendogs-chihuahua-friends/src/auto/func_0204b5fc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02030f94();
extern M2C_UNK func_02030fa8();
extern M2C_UNK func_0203921c();
extern M2C_UNK func_0203f798();
extern s32 func_0203fa18();
extern M2C_UNK func_02040934();
extern M2C_UNK func_02042854();
extern s32 func_02055120();
extern M2C_UNK func_0209924c();
void func_02054f74(void *arg0) {
    u8 sp0[12];
    s32 temp_r0;

    temp_r0 = func_0203fa18();
    if (temp_r0 != 0) {
        func_02030fa8(temp_r0, sp0);
        func_0209924c(arg0 + 0x2A0, sp0, arg0 + 0x26C);
        func_02030f94(temp_r0, arg0 + 0x3D8);
        func_02042854(arg0);
        func_02040934(arg0, 0x302);
    }
    if (func_02055120(arg0, temp_r0, 1) != 0) {
        return;
    }
    if ((u32) (*(u16 *) ((s8 *) (arg0) + (0x10A))) <= 0x78U) {
        return;
    }
    func_0203f798(arg0);
    func_0203921c(arg0);
}
