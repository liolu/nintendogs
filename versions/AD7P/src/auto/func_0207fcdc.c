/* compiler: 1.2/b56 */
/* func_020bb904 from sims-2-the-pets/src/auto/func_020bb904.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207f934();
extern M2C_UNK func_0207f96c();
extern M2C_UNK func_0207fabc();
extern M2C_UNK func_0207fc08();
extern M2C_UNK func_02080060();
extern M2C_UNK func_02080774();
extern M2C_UNK func_02080774();
extern M2C_UNK func_020813c8();
extern void **data_02156484;
void func_0207fcdc(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_02156484;
    func_0207f96c();
    func_02080774(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
    }
    func_02080060(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_0207fc08(temp_r4 + 0x9C);
    func_0207f934();
    func_0207fabc();
    func_020813c8();
}
