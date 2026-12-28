/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02140000[];
extern u8 data_02140800[];
extern u8 data_021470d0[];
extern u8 data_021470d8[];
extern u8 data_021470e0[];
extern u8 data_021470e8[];
extern u8 data_021470f0[];
extern u8 data_021470f8[];
extern u8 data_02147100[];
extern u8 data_02147108[];
extern u8 data_02147110[];
extern u8 data_02147118[];
extern u8 data_02147120[];
extern u8 data_02147128[];
extern u8 data_02147130[];
extern u8 data_02147138[];
extern u8 data_02147140[];
extern u8 data_02147148[];
extern u8 data_02147150[];
extern u8 data_02147158[];
extern u8 data_02147160[];
extern u8 data_02147168[];
extern u8 data_02147170[];
extern u8 data_02147178[];
extern u8 data_02147180[];
extern u8 data_02147188[];
extern u8 data_02147190[];
extern u8 data_02147198[];
extern u8 data_021471a0[];
extern u8 data_021471a8[];
extern u8 data_021471b0[];
extern u8 data_021471b8[];
extern u8 data_021471c0[];
extern u8 data_021471c8[];
extern u8 data_021471d0[];
extern u8 data_021471d8[];
extern u8 data_021471e0[];
extern u8 data_021471e8[];
extern u8 data_021471f0[];
extern u8 data_021471f8[];
extern u8 data_02147200[];
extern u8 data_02147208[];
extern u8 data_02147210[];
extern u8 data_02147218[];
extern u8 data_02147220[];
extern u8 data_02147228[];
extern u8 data_02147230[];
extern u8 data_02147238[];
extern u8 data_02147240[];
extern u8 data_02147248[];
extern u8 data_02147250[];
extern u8 data_02147258[];
extern u8 data_02147260[];
extern u8 data_02147268[];
extern u8 data_02147270[];
extern u8 data_02147278[];
extern u8 data_02147280[];
extern u8 data_02147288[];
extern u8 data_02147290[];
extern u8 data_02147298[];
extern u8 data_021472a0[];
extern u8 data_021472a8[];
extern u8 data_021472b0[];
extern u8 data_021472b8[];
extern u8 data_021472c0[];
extern u8 data_021472c8[];
extern u8 data_021472d0[];
extern u8 data_021472d8[];
extern u8 data_021472e0[];
extern u8 data_021472e8[];
extern u8 data_021472f0[];
extern u8 data_021472f8[];
extern u8 data_02147300[];
extern u8 data_02147308[];
extern u8 data_02147310[];
extern u8 data_02147318[];
extern u8 data_02147320[];
extern u8 data_02147328[];
extern u8 data_02147330[];
extern u8 data_02147338[];
extern u8 data_02147340[];
extern u8 data_02147348[];
extern u8 data_02147350[];
extern u8 data_02147358[];
extern u8 data_02147360[];
extern u8 data_02147368[];
extern u8 data_02147370[];
extern u8 data_02147378[];
extern u8 data_02147380[];
extern u8 data_02147388[];
extern u8 data_02147390[];
extern u8 data_02147398[];
extern u8 data_021473a0[];
extern u8 data_021473a8[];
extern u8 data_021473b0[];
extern u8 data_021473b8[];
extern u8 data_021473c0[];
extern u8 data_021473c8[];
extern u8 data_021473d0[];
extern u8 data_021473d8[];
extern u8 data_021473e0[];
extern u8 data_021473e8[];
extern u8 data_021473f0[];
extern u8 data_021473f8[];
extern u8 data_02147400[];
extern u8 data_02147408[];
extern u8 data_02147410[];
extern u8 data_02147418[];
extern u8 data_02147420[];
extern u8 data_02147428[];
extern u8 data_02147430[];
extern u8 data_02147438[];
extern u8 data_02147440[];
extern u8 data_02147448[];
extern u8 data_02147450[];
extern u8 data_02147458[];
extern u8 data_02147460[];
extern u8 data_02147468[];
extern u8 data_02147470[];
extern u8 data_02147478[];
extern u8 data_02147480[];
extern u8 data_02147488[];
extern u8 data_02147490[];
extern u8 data_02147498[];
extern u8 data_021474a0[];
extern u8 data_021474a8[];
extern u8 data_021474b0[];
extern u8 data_021474b8[];
extern u8 data_021474c0[];
extern u8 data_021474c8[];
extern u8 data_021474d0[];
extern u8 data_021474d8[];
extern u8 data_021474e0[];
extern u8 data_021474e8[];
extern u8 data_021474f0[];
extern u8 data_021474f8[];
extern u8 data_02147500[];
extern u8 data_02147508[];
extern u8 data_02147510[];
extern u8 data_02147518[];
extern u8 data_02147520[];
extern u8 data_02147528[];
extern u8 data_02147530[];
extern u8 data_02147538[];
extern u8 data_02147540[];
extern u8 data_02147548[];
extern u8 data_02147550[];
extern u8 data_02147558[];
extern u8 data_02147560[];
extern u8 data_02147568[];
extern u8 data_02147570[];
extern u8 data_02147578[];
extern u8 data_02147580[];
extern u8 data_02147588[];
extern u8 data_02147590[];
extern u8 data_02147598[];
extern u8 data_021475a0[];
extern u8 data_021475a8[];
extern u8 data_021475b0[];
extern u8 data_021475b8[];
extern u8 data_021475c0[];
extern u8 data_021475c8[];
extern u8 data_021475d0[];
extern u8 data_021475d8[];
extern u8 data_021475e0[];
extern u8 data_021475e8[];
extern u8 data_021475f0[];
extern u8 data_021475f8[];
extern u8 data_02147600[];
extern u8 data_02147608[];
extern u8 data_02147610[];
extern u8 data_02147618[];
extern u8 data_02147620[];
extern u8 data_02147628[];
extern u8 data_02147630[];
extern u8 data_02147638[];
extern u8 data_02147640[];
extern u8 data_02147648[];
extern u8 data_02147650[];
extern u8 data_02147658[];
extern u8 data_02147660[];
extern u8 data_02147668[];
extern u8 data_02147670[];
extern u8 data_02147678[];
extern u8 data_02147680[];
extern u8 data_02147688[];
extern u8 data_02147690[];
extern u8 data_02147698[];
extern u8 data_021476a0[];
extern u8 data_021476a8[];
extern u8 data_021476b0[];
extern u8 data_021476b8[];
extern u8 data_021476c0[];
extern u8 data_021476c8[];
extern u8 data_021476d0[];
extern u8 data_021476d8[];
extern u8 data_021476e0[];
extern u8 data_021476e8[];
extern u8 data_021476f0[];
extern u8 data_021476f8[];
extern u8 data_02147700[];
extern u8 data_02147708[];
extern u8 data_02147710[];
extern u8 data_02147718[];
extern u8 data_02147720[];
extern u8 data_02147728[];
extern u8 data_02147730[];
extern u8 data_02147738[];
extern u8 data_02147740[];
extern u8 data_02147748[];
extern u8 data_02147750[];
extern u8 data_02147758[];
extern u8 data_02147760[];
extern u8 data_02147768[];
extern u8 data_02147770[];
extern u8 data_02147778[];
extern u8 data_02147780[];
extern u8 data_02147788[];
extern u8 data_02147790[];
extern u8 data_02147798[];
extern u8 data_021477a0[];
extern u8 data_021477a8[];
extern u8 data_021477b0[];
extern u8 data_021477b8[];
extern u8 data_021477c0[];
extern u8 data_021477c8[];
extern u8 data_021477d0[];
extern u8 data_021477d8[];
extern u8 data_021477e0[];
extern u8 data_021477e8[];
extern u8 data_021477f0[];
extern u8 data_021477f8[];
extern u8 data_02147800[];
extern u8 data_02147808[];
extern u8 data_02147810[];
extern u8 data_02147818[];
extern u8 data_02147820[];
extern u8 data_02147828[];
extern u8 data_02147830[];
extern u8 data_02147838[];
extern u8 data_02147840[];
extern u8 data_02147848[];
extern u8 data_02147850[];
extern u8 data_02147858[];
extern u8 data_02147860[];
extern u8 data_02147868[];
extern u8 data_02147870[];
extern u8 data_02147878[];
extern u8 data_02147880[];
extern u8 data_02147888[];
extern u8 data_02147890[];
extern u8 data_02147898[];
extern u8 data_021478a0[];
extern u8 data_021478a8[];
extern u8 data_021478b0[];
extern u8 data_021478b8[];
extern u8 data_021478c0[];
extern u8 data_021478c8[];
extern u8 data_021478d0[];
extern u8 data_021478d8[];
extern u8 data_021478e0[];
extern u8 data_021478e8[];
extern u8 data_021478f0[];
extern u8 data_021478f8[];
extern u8 data_02147900[];
extern u8 data_02147908[];
extern u8 data_02147910[];
extern u8 data_0214791c[];
extern u8 data_02147928[];
extern u8 data_02147934[];
extern u8 data_02147940[];
extern u8 data_0214794c[];
extern u8 data_02147958[];
extern u8 data_02147964[];
extern u8 data_02147970[];
extern u8 data_0214797c[];
extern u8 data_02147988[];
extern u8 data_02147994[];
extern u8 data_021479a0[];
extern u8 data_021479ac[];
extern u8 data_021479b8[];
extern u8 data_021479c4[];
extern u8 data_021479d0[];
extern u8 data_021479dc[];
extern u8 data_021479e8[];
extern u8 data_021479f4[];
extern u8 data_02147a00[];
extern u8 data_02147a0c[];
extern u8 data_02147a18[];
extern u8 data_02147a24[];
extern u8 data_02147a30[];
extern u8 data_02147a3c[];
extern u8 data_02147a48[];
extern u8 data_02147a54[];
extern u8 data_02147a60[];
extern u8 data_02147a6c[];
extern u8 data_02147a78[];
extern u8 data_02147a84[];
extern u8 data_02147a90[];
extern u8 data_02147a9c[];
extern u8 data_02147aa8[];
extern u8 data_02147ab4[];
extern u8 data_02147ac0[];
extern u8 data_02147acc[];
extern u8 data_02147ad8[];
extern u8 data_02147ae4[];
extern u8 data_02147af0[];
extern u8 data_02147afc[];
extern u8 data_02147b08[];
extern u8 data_02147b14[];
extern u8 data_02147b20[];
extern u8 data_02147b2c[];
extern u8 data_02147b38[];
extern u8 data_02147b44[];
extern u8 data_02147b50[];
extern u8 data_02147b5c[];
extern u8 data_02147b68[];
extern u8 data_02147b74[];
extern u8 data_02147b80[];
extern u8 data_02147b8c[];
extern u8 data_02147b98[];
extern u8 data_02147ba4[];
extern u8 data_02147bb0[];
extern u8 data_02147bbc[];
extern u8 data_02147bc8[];
extern u8 data_02147bd4[];
extern u8 data_02147be0[];
extern u8 data_02147bec[];
extern u8 data_02147bf8[];
extern u8 data_02147c04[];
extern u8 data_02147c10[];
extern u8 data_02147c1c[];
extern u8 data_02147c28[];
extern u8 data_02147c34[];
extern u8 data_02147c40[];
extern u8 data_02147c4c[];
extern u8 data_02147c58[];
extern u8 data_02147c64[];
extern u8 data_02147c70[];
extern u8 data_02147c7c[];
extern u8 data_02147c88[];
extern u8 data_02147c94[];
extern u8 data_02147ca0[];
extern u8 data_02147cac[];
extern u8 data_02147cb8[];
extern u8 data_02147cc4[];
extern u8 data_02147cd0[];
extern u8 data_02147cdc[];
extern u8 data_02147ce8[];
extern u8 data_02147cf4[];
extern u8 data_02147d00[];
extern u8 data_02147d0c[];
extern u8 data_02147d18[];
extern u8 data_02147d24[];
extern u8 data_02147d30[];
extern u8 data_02147d3c[];
extern u8 data_02147d48[];
extern u8 data_02147d54[];
extern u8 data_02147d60[];
extern u8 data_02147d6c[];
extern u8 data_02147d78[];
extern u8 data_02147d84[];
extern u8 data_02147d90[];
extern u8 data_02147d9c[];
extern u8 data_02147da8[];
extern u8 data_02147db4[];
extern u8 data_02147dc0[];
extern u8 data_02147dcc[];
extern u8 data_02147dd8[];
extern u8 data_02147de4[];
extern u8 data_02147df0[];
extern u8 data_02147dfc[];
extern u8 data_02147e08[];
extern u8 data_02147e14[];
extern u8 data_02147e20[];
extern u8 data_02147e2c[];
extern u8 data_02147e38[];
extern u8 data_02147e44[];
extern u8 data_02147e50[];
extern u8 data_02147e5c[];
extern u8 data_02147e68[];
extern u8 data_02147e74[];
extern u8 data_02147e80[];
extern u8 data_02147e8c[];
extern u8 data_02147e98[];
extern u8 data_02147ea4[];

const u32 data_02133b58[173] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0E660000, 0x10001000, 0x0D9A0B33, 0x0C000CCD, 0x0E661000, 0x10CD1000,
    0x0CCD10CD, 0x10CD0F33, 0x119A1000, 0x0E66119A, 0x12661266, 0x0E141000, 0x0E660E3D, 0x100014CD, 0x10000E66, 0x0E660E66,
    0x0D9A0F33, 0x13330E66, 0x10001333, 0x13331400, 0x12660E66, 0x1000119A, 0x119A119A, 0x10001000, 0x10001000, 0x10001000,
    0x12661000, 0x10001333, 0x0E660F33, 0x119A1000, 0x10001000, 0x0F851000, 0x10CD1000, 0x0C001266, 0x12661266, 0x10001000,
    0x0C001000, 0x0C000C00, 0x119A1000, 0x0E66119A, 0x0E660E66, 0x10000E66, 0x0F331000, 0x0F330F33, 0x10001000, 0x0D9A1000,
    0x0D9A0D9A, 0x10001000, 0x0E6610CD, 0x0E660E66, 0x0C000C00, 0x12660C00, 0x13331333, 0x119A1000, 0x1000119A, 0x119A1000,
    0x10CD1000, 0x100010CD, 0x10001000, 0x10001000, 0x0E661000, 0x0F330F33, 0x0E660E66, 0x10000E66, 0x10001000, 0x10CD1000,
    0x10000E14, 0x10001000, 0x119A1000, 0x119A119A, 0x159A1400, 0x10000E66, 0x10CD10CD, 0x12661333, 0x14CD10CD, 0x1000147B,
    0x10001000, 0x14CD1333, 0x119A1666, 0x1266119A, 0x0E660E66, 0x13330E66, 0x16661400, 0x10000D9A, 0x0CCD0F33, 0x0E660E66,
    0x119A1333, 0x13331400, 0x13331266, 0x14001266, 0x10001266, 0x14CD119A, 0x10001000, 0x10001000, 0x10001000, 0x119A10CD,
    0x10001266, 0x10CD1000, 0x147B1000, 0x10001548, 0x0F331000, 0x119A10CD, 0x119A11EC, 0x14CD1333, 0x13331266, 0x0E661266,
    0x0D9A0E66, 0x10CD119A, 0x119A0F33, 0x0F3310CD, 0x10001000, 0x119A1000, 0x100010CD, 0x119A119A, 0x0E661266, 0x0E660E66,
    0x126610CD, 0x0D9A119A, 0x0F331000, 0x0E660CCD, 0x13330D9A, 0x14CD1333, 0x12661266, 0x10001333, 0x0F33119A, 0x107B1000,
    0x1000119A, 0x10001000, 0x10001000, 0x119A1000, 0x10CD119A, 0x10001000, 0x10001000, 0x0F5C1000, 0x10001000, 0x10CD0F33,
    0x10001000, 0x10CD119A, 0x00000F33};
const u32 data_02133e0c[2688] = {
    0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,
    0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,
    0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,
    0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,
    0x01710000,           0x0000007B,           0x000002E1,           0x00000000,           0x00000000,
    0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,
    0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,
    0x00000000,           (u32) &data_02147908, (u32) &data_021476f0, (u32) &data_021476f8, (u32) &data_02147ae4,
    (u32) &data_0214797c, (u32) &data_02147988, 0x000B0100,           0xFF5D0333,           0x01C30000,
    0x000001C3,           0x00000266,           0x023D0000,           0x00000000,           0xFFAF023D,
    0x03850000,           0x00000029,           0x00F60452,           0x03850000,           0x00000000,
    0xFF34007B,           0x011F0000,           0x00000214,           0x00A402E1,           0x01710000,
    0x0000FFD8,           0xFFAF0266,           0x01710000,           0x0000007B,           0x000002E1,
    0x00000000,           0x00000000,           0x00000000,           0x028F0000,           0x0000FF34,
    0x005201C3,           0x02B80000,           0x0000FF34,           0xFFD80400,           0x03AE0000,
    0x00000000,           0x00000214,           0x00000000,           (u32) &data_02147710, (u32) &data_021476b0,
    (u32) &data_02147718, (u32) &data_02147994, (u32) &data_021479a0, (u32) &data_021479ac, 0x000B0100,
    0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,
    0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,
    0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,
    0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,
    0x0000007B,           0x000002E1,           0x00000000,           0x00000000,           0x00000000,
    0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,
    0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,           0x00000000,
    (u32) &data_02147728, (u32) &data_021476b8, (u32) &data_021476c0, (u32) &data_021479b8, (u32) &data_021479c4,
    (u32) &data_021479d0, 0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,
    0x00000266,           0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,
    0x00000029,           0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,
    0x011F0000,           0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,
    0xFFAF0266,           0x01710000,           0x0000007B,           0x000002E1,           0x00000000,
    0x00000000,           0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,
    0x02B80000,           0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,
    0x00000214,           0x00000000,           (u32) &data_02147740, (u32) &data_02147678, (u32) &data_02147748,
    (u32) &data_021479dc, (u32) &data_021479e8, (u32) &data_021479f4, 0x000B0100,           0xFF5D0333,
    0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,           0x00000000,
    0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,           0x03850000,
    0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,           0x00A402E1,
    0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,           0x0000007B,
    0x000002E1,           0x00000000,           0x00000000,           0x00000000,           0x028F0000,
    0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,           0xFFD80400,
    0x03AE0000,           0x00000000,           0x00000214,           0x00000000,           (u32) &data_02147750,
    (u32) &data_02147650, (u32) &data_02147758, (u32) &data_0214791c, (u32) &data_02147a00, (u32) &data_02147a0c,
    0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,
    0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,
    0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,
    0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,
    0x01710000,           0x0000007B,           0x000002E1,           0x00000000,           0x00000000,
    0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,
    0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,
    0x00000000,           (u32) &data_02147770, (u32) &data_02147778, (u32) &data_02147780, (u32) &data_02147a18,
    (u32) &data_02147a24, (u32) &data_02147a30, 0x000B0100,           0xFF5D0333,           0x01C30000,
    0x000001C3,           0x00000266,           0x023D0000,           0x00000000,           0xFFAF023D,
    0x03850000,           0x00000029,           0x00F60452,           0x03850000,           0x00000000,
    0xFF34007B,           0x011F0000,           0x00000214,           0x00A402E1,           0x01710000,
    0x0000FFD8,           0xFFAF0266,           0x01710000,           0x0000007B,           0x000002E1,
    0x00000000,           0x00000000,           0x00000000,           0x028F0000,           0x0000FF34,
    0x005201C3,           0x02B80000,           0x0000FF34,           0xFFD80400,           0x03AE0000,
    0x00000000,           0x00000214,           0x00000000,           (u32) &data_02147788, (u32) &data_021476a8,
    (u32) &data_02147790, (u32) &data_02147a3c, (u32) &data_02147a48, (u32) &data_02147a54, 0x000B0100,
    0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,
    0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,
    0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,
    0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,
    0x0000007B,           0x000002E1,           0x00000000,           0x00000000,           0x00000000,
    0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,
    0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,           0x00000000,
    (u32) &data_02147798, (u32) &data_02147708, (u32) &data_021477a0, (u32) &data_02147a60, (u32) &data_02147a6c,
    (u32) &data_02147a78, 0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,
    0x00000266,           0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,
    0x00000029,           0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,
    0x011F0000,           0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,
    0xFFAF0266,           0x01710000,           0x0000007B,           0x000002E1,           0x00000000,
    0x00000000,           0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,
    0x02B80000,           0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,
    0x00000214,           0x00000000,           (u32) &data_021477a8, (u32) &data_021477b0, (u32) &data_021477b8,
    (u32) &data_02147928, (u32) &data_02147a84, (u32) &data_02147a90, 0x000B0100,           0xFF5D0333,
    0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,           0x00000000,
    0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,           0x03850000,
    0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,           0x00A402E1,
    0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,           0x0000007B,
    0x000002E1,           0x00000000,           0x00000000,           0x00000000,           0x028F0000,
    0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,           0xFFD80400,
    0x03AE0000,           0x00000000,           0x00000214,           0x00000000,           (u32) &data_021477c0,
    (u32) &data_02147648, (u32) &data_021477c8, (u32) &data_02147a9c, (u32) &data_02147aa8, (u32) &data_02147ab4,
    0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,
    0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,
    0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,
    0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,
    0x01710000,           0x0000007B,           0x000002E1,           0x00000000,           0x00000000,
    0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,
    0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,
    0x00000000,           (u32) &data_021477d8, (u32) &data_02147890, (u32) &data_021477e0, (u32) &data_02147ac0,
    (u32) &data_02147acc, (u32) &data_02147ad8, 0x000B0100,           0xFF5D0333,           0x01C30000,
    0x000001C3,           0x00000266,           0x023D0000,           0x00000000,           0xFFAF023D,
    0x03850000,           0x00000029,           0x00F60452,           0x03850000,           0x00000000,
    0xFF34007B,           0x011F0000,           0x00000214,           0x00A402E1,           0x01710000,
    0x0000FFD8,           0xFFAF0266,           0x01710000,           0x0000007B,           0x000002E1,
    0x00000000,           0x00000000,           0x00000000,           0x028F0000,           0x0000FF34,
    0x005201C3,           0x02B80000,           0x0000FF34,           0xFFD80400,           0x03AE0000,
    0x00000000,           0x00000214,           0x00000000,           (u32) &data_021477e8, (u32) &data_02147838,
    (u32) &data_021477f0, (u32) &data_02147af0, (u32) &data_02147afc, (u32) &data_02147b08, 0x000B0100,
    0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,
    0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,
    0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,
    0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,
    0x0000007B,           0x000002E1,           0x00000000,           0x00000000,           0x00000000,
    0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,
    0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,           0x00000000,
    (u32) &data_021477f8, (u32) &data_02147800, (u32) &data_02147808, (u32) &data_02147b14, (u32) &data_02147b20,
    (u32) &data_02147b2c, 0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,
    0x00000266,           0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,
    0x00000029,           0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,
    0x011F0000,           0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,
    0xFFAF0266,           0x01710000,           0x0000007B,           0x000002E1,           0x00000000,
    0x00000000,           0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,
    0x02B80000,           0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,
    0x00000214,           0x00000000,           (u32) &data_02147810, (u32) &data_02147818, (u32) &data_02147820,
    (u32) &data_02147b38, (u32) &data_02147b44, (u32) &data_02147b50, 0x000B0100,           0xFF5D0333,
    0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,           0x00000000,
    0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,           0x03850000,
    0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,           0x00A402E1,
    0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,           0x0000007B,
    0x000002E1,           0x00000000,           0x00000000,           0x00000000,           0x028F0000,
    0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,           0xFFD80400,
    0x03AE0000,           0x00000000,           0x00000214,           0x00000000,           (u32) &data_02147828,
    (u32) &data_021477d0, (u32) &data_02147830, (u32) &data_02147b5c, (u32) &data_02147b68, (u32) &data_02147b74,
    0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,
    0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,
    0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,
    0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,
    0x01710000,           0x0000007B,           0x000002E1,           0x00000000,           0x00000000,
    0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,
    0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,
    0x00000000,           (u32) &data_02147840, (u32) &data_02147850, (u32) &data_02147858, (u32) &data_02147b80,
    (u32) &data_02147b8c, (u32) &data_02147b98, 0x000C0200,           0x051F068F,           0x051F0000,
    0x00000333,           0x051F051F,           0x07850000,           0x00000429,           0x04290785,
    0x08000000,           0x000004A4,           0x04A4068F,           0x087B0000,           0x000004A4,
    0x023D087B,           0x03AE0000,           0x00000333,           0x0333059A,           0x068F0000,
    0x000003AE,           0x01C30800,           0x08000000,           0x0000023D,           0x04CD0733,
    0x00000000,           0x00000000,           0x00000000,           0x09710000,           0x000004A4,
    0x0333068F,           0x06140000,           0x000004A4,           0x047B05C3,           0x068F0000,
    0x000004A4,           0x051F051F,           0x00000000,           (u32) &data_02147588, (u32) &data_02147590,
    (u32) &data_021475a0, (u32) &data_02147768, (u32) &data_02147870, (u32) &data_02147878, 0x000C0200,
    0x0429068F,           0x051F0000,           0x00000333,           0x0429051F,           0x070A0000,
    0x000003AE,           0x02B80785,           0x08000000,           0x000003AE,           0x04A4068F,
    0x087B0000,           0x00000333,           0x00CD087B,           0x03AE0000,           0x000002B8,
    0x02B8059A,           0x068F0000,           0x000003AE,           0x01C30800,           0x08000000,
    0x0000023D,           0x040004CD,           0x00000000,           0x00000000,           0x00000000,
    0x09710000,           0x000003AE,           0x02B8068F,           0x06140000,           0x000002B8,
    0x028F063D,           0x068F0000,           0x000002B8,           0x0429051F,           0x00000000,
    (u32) &data_021474a8, (u32) &data_021474c8, (u32) &data_021474b8, (u32) &data_02147880, (u32) &data_02147888,
    (u32) &data_02147898, 0x000C0200,           0x0429068F,           0x051F0000,           0x00000333,
    0x0333051F,           0x070A0000,           0x000003AE,           0x02B80785,           0x08000000,
    0x000003AE,           0x04A4068F,           0x087B0000,           0x00000429,           0x00CD087B,
    0x03AE0000,           0x000002B8,           0x02B8059A,           0x068F0000,           0x000003AE,
    0x01C30800,           0x08000000,           0x0000023D,           0x04000666,           0x00000000,
    0x00000000,           0x00000000,           0x09710000,           0x000003AE,           0x02B8068F,
    0x06140000,           0x0000030A,           0x03AE05C3,           0x068F0000,           0x0000030A,
    0x0429051F,           0x00000000,           (u32) &data_021474d8, (u32) &data_021474f8, (u32) &data_021475d0,
    (u32) &data_021478a0, (u32) &data_021478a8, (u32) &data_021478b0, 0x000C0200,           0x0429068F,
    0x051F0000,           0x00000333,           0x0429051F,           0x070A0000,           0x000003AE,
    0x02B80785,           0x08000000,           0x000003AE,           0x04A4068F,           0x087B0000,
    0x00000429,           0x00CD087B,           0x03AE0000,           0x000002B8,           0x02B8059A,
    0x068F0000,           0x000003AE,           0x01C30800,           0x08000000,           0x0000023D,
    0x03AE0733,           0x00000000,           0x00000000,           0x00000000,           0x09710000,
    0x000003AE,           0x02B8068F,           0x07330000,           0x00000385,           0x040005C3,
    0x068F0000,           0x00000429,           0x0429051F,           0x00000000,           (u32) &data_021473c8,
    (u32) &data_02147400, (u32) &data_021475e0, (u32) &data_02147660, (u32) &data_021478c0, (u32) &data_021478d0,
    0x000C0200,           0x0429068F,           0x051F0000,           0x00000333,           0x0429051F,
    0x070A0000,           0x000003AE,           0x02B80785,           0x08000000,           0x000003AE,
    0x04A4068F,           0x087B0000,           0x00000429,           0x00CD087B,           0x03AE0000,
    0x000002B8,           0x02B8059A,           0x068F0000,           0x000003AE,           0x01C30800,
    0x08000000,           0x0000023D,           0x03AE0733,           0x00000000,           0x00000000,
    0x00000000,           0x09710000,           0x000003AE,           0x02B8068F,           0x06140000,
    0x00000333,           0x040005C3,           0x068F0000,           0x0000030A,           0x0429051F,
    0x00000000,           (u32) &data_021474a0, (u32) &data_02147620, (u32) &data_02147600, (u32) &data_021478e0,
    (u32) &data_021478e8, (u32) &data_021478f0, 0x000C0200,           0x0429068F,           0x051F0000,
    0x00000333,           0x0429051F,           0x070A0000,           0x000003AE,           0x02B80785,
    0x08000000,           0x000003AE,           0x04A4068F,           0x087B0000,           0x00000429,
    0x00CD087B,           0x03AE0000,           0x000002B8,           0x0333059A,           0x068F0000,
    0x000003AE,           0x01C30800,           0x08000000,           0x0000023D,           0x04000666,
    0x00000000,           0x00000000,           0x00000000,           0x09710000,           0x000003AE,
    0x02B8068F,           0x06140000,           0x000003AE,           0x03AE05C3,           0x068F0000,
    0x000003AE,           0x0429051F,           0x00000000,           (u32) &data_02147608, (u32) &data_02147628,
    (u32) &data_02147630, (u32) &data_021478f8, (u32) &data_02147900, (u32) &data_02147640, 0x000C0001,
    0x0B3301EC,           0x00CD0000,           0x0000099A,           0xF7D8FF34,           0x019A0000,
    0x000009EC,           0xF7D8FF34,           0x023D0000,           0x00000C52,           0x099A0266,
    0x00290000,           0x0000F82A,           0x080002B8,           0xFF340000,           0x0000FA15,
    0xF9C4FF34,           (u32) &data_02140000, 0x00000CCD,           0xF59BFD9B,           0x019A0000,
    0x00000B33,           0x0AE100CD,           0x00000000,           0x00000000,           0x00000000,
    0x00CD0000,           0x0000F4F7,           0xF8F70000,           0x00CD0000,           0x0000099A,
    0xF87C011F,           0xFFAF0000,           0x0000F801,           0xF667FE15,           0x00000000,
    (u32) &data_02147be0, (u32) &data_02147bec, (u32) &data_02147bf8, (u32) &data_02147d48, (u32) &data_02147d54,
    (u32) &data_02147d60, 0x000C0001,           0x0B3301EC,           0x00CD0000,           0x0000099A,
    0xF7D8FF34,           0x019A0000,           0x000009EC,           0xF7D8FF34,           0x023D0000,
    0x00000C52,           0x099A0266,           0x00290000,           0x0000F82A,           0x080002B8,
    0xFF340000,           0x0000FA15,           0xF9C4FF34,           (u32) &data_02140000, 0x00000CCD,
    0xF59BFD9B,           0x019A0000,           0x00000B33,           0x0AE100CD,           0x00000000,
    0x00000000,           0x00000000,           0x00CD0000,           0x0000F4F7,           0xF8F70000,
    0x00CD0000,           0x0000099A,           0xF87C011F,           0xFFAF0000,           0x0000F801,
    0xF667FE15,           0x00000000,           (u32) &data_02147c04, (u32) &data_02147c10, (u32) &data_02147c1c,
    (u32) &data_02147d6c, (u32) &data_02147d78, (u32) &data_02147d84, 0x000C0001,           0x0B3301EC,
    0x00CD0000,           0x0000099A,           0xF7D8FF34,           0x019A0000,           0x000009EC,
    0xF7D8FF34,           0x023D0000,           0x00000C52,           0x099A0266,           0x00290000,
    0x0000F82A,           0x080002B8,           0xFF340000,           0x0000FA15,           0xF9C4FF34,
    (u32) &data_02140000, 0x00000CCD,           0xF59BFD9B,           0x019A0000,           0x00000B33,
    0x0AE100CD,           0x00000000,           0x00000000,           0x00000000,           0x00CD0000,
    0x0000F4F7,           0xF8F70000,           0x00CD0000,           0x0000099A,           0xF87C011F,
    0xFFAF0000,           0x0000F801,           0xF667FE15,           0x00000000,           (u32) &data_02147c28,
    (u32) &data_02147c34, (u32) &data_02147c40, (u32) &data_02147d90, (u32) &data_02147d9c, (u32) &data_02147da8,
    0x000C0001,           0x0B3301EC,           0x00CD0000,           0x0000099A,           0xF7D8FF34,
    0x019A0000,           0x000009EC,           0xF7D8FF34,           0x023D0000,           0x00000C52,
    0x099A0266,           0x00290000,           0x0000F82A,           0x080002B8,           0xFF340000,
    0x0000FA15,           0xF9C4FF34,           (u32) &data_02140000, 0x00000CCD,           0xF59BFD9B,
    0x019A0000,           0x00000B33,           0x0AE100CD,           0x00000000,           0x00000000,
    0x00000000,           0x00CD0000,           0x0000F4F7,           0xF8F70000,           0x00CD0000,
    0x0000099A,           0xF87C011F,           0xFFAF0000,           0x0000F801,           0xF667FE15,
    0x00000000,           (u32) &data_02147c4c, (u32) &data_02147c58, (u32) &data_02147c64, (u32) &data_02147db4,
    (u32) &data_02147dc0, (u32) &data_02147dcc, 0x000C0001,           0x0B3301EC,           0x00CD0000,
    0x0000099A,           0xF7D8FF34,           0x019A0000,           0x000009EC,           0xF7D8FF34,
    0x023D0000,           0x00000C52,           0x099A0266,           0x00290000,           0x0000F82A,
    0x080002B8,           0xFF340000,           0x0000FA15,           0xF9C4FF34,           (u32) &data_02140000,
    0x00000CCD,           0xF59BFD9B,           0x019A0000,           0x00000B33,           0x0AE100CD,
    0x00000000,           0x00000000,           0x00000000,           0x00CD0000,           0x0000F4F7,
    0xF8F70000,           0x00CD0000,           0x0000099A,           0xF87C011F,           0xFFAF0000,
    0x0000F801,           0xF667FE15,           0x00000000,           (u32) &data_02147c70, (u32) &data_02147c7c,
    (u32) &data_02147c88, (u32) &data_02147dd8, (u32) &data_02147de4, (u32) &data_02147df0, 0x000C0001,
    0x0B3301EC,           0x00CD0000,           0x0000099A,           0xF7D8FF34,           0x019A0000,
    0x000009EC,           0xF7D8FF34,           0x023D0000,           0x00000C52,           0x099A0266,
    0x00290000,           0x0000F82A,           0x080002B8,           0xFF340000,           0x0000FA15,
    0xF9C4FF34,           (u32) &data_02140000, 0x00000CCD,           0xF59BFD9B,           0x019A0000,
    0x00000B33,           0x0AE100CD,           0x00000000,           0x00000000,           0x00000000,
    0x00CD0000,           0x0000F4F7,           0xF8F70000,           0x00CD0000,           0x0000099A,
    0xF87C011F,           0xFFAF0000,           0x0000F801,           0xF667FE15,           0x00000000,
    (u32) &data_02147c94, (u32) &data_02147ca0, (u32) &data_02147cac, (u32) &data_02147dfc, (u32) &data_02147e08,
    (u32) &data_02147e14, 0x000C0001,           0x0B3301EC,           0x00CD0000,           0x0000099A,
    0xF7D8FF34,           0x019A0000,           0x000009EC,           0xF7D8FF34,           0x023D0000,
    0x00000C52,           0x099A0266,           0x00290000,           0x0000F82A,           0x080002B8,
    0xFF340000,           0x0000FA15,           0xF9C4FF34,           (u32) &data_02140000, 0x00000CCD,
    0xF59BFD9B,           0x019A0000,           0x00000B33,           0x0AE100CD,           0x00000000,
    0x00000000,           0x00000000,           0x00CD0000,           0x0000F4F7,           0xF8F70000,
    0x00CD0000,           0x0000099A,           0xF87C011F,           0xFFAF0000,           0x0000F801,
    0xF667FE15,           0x00000000,           (u32) &data_02147cb8, (u32) &data_02147cc4, (u32) &data_02147cd0,
    (u32) &data_02147e20, (u32) &data_02147e2c, (u32) &data_02147e38, 0x000C0001,           0x0B3301EC,
    0x00CD0000,           0x0000099A,           0xF7D8FF34,           0x019A0000,           0x000009EC,
    0xF7D8FF34,           0x023D0000,           0x00000C52,           0x099A0266,           0x00290000,
    0x0000F82A,           0x080002B8,           0xFF340000,           0x0000FA15,           0xF9C4FF34,
    (u32) &data_02140000, 0x00000CCD,           0xF59BFD9B,           0x019A0000,           0x00000B33,
    0x0AE100CD,           0x00000000,           0x00000000,           0x00000000,           0x00CD0000,
    0x0000F4F7,           0xF8F70000,           0x00CD0000,           0x0000099A,           0xF87C011F,
    0xFFAF0000,           0x0000F801,           0xF667FE15,           0x00000000,           (u32) &data_02147cdc,
    (u32) &data_02147ce8, (u32) &data_02147cf4, (u32) &data_02147e44, (u32) &data_02147e50, (u32) &data_02147e5c,
    0x000C0001,           0x0B3301EC,           0x00CD0000,           0x0000099A,           0xF7D8FF34,
    0x019A0000,           0x000009EC,           0xF7D8FF34,           0x023D0000,           0x00000C52,
    0x099A0266,           0x00290000,           0x0000F82A,           0x080002B8,           0xFF340000,
    0x0000FA15,           0xF9C4FF34,           (u32) &data_02140000, 0x00000CCD,           0xF59BFD9B,
    0x019A0000,           0x00000B33,           0x0AE100CD,           0x00000000,           0x00000000,
    0x00000000,           0x00CD0000,           0x0000F4F7,           0xF8F70000,           0x00CD0000,
    0x0000099A,           0xF87C011F,           0xFFAF0000,           0x0000F801,           0xF667FE15,
    0x00000000,           (u32) &data_02147d00, (u32) &data_02147d0c, (u32) &data_02147d18, (u32) &data_02147e68,
    (u32) &data_02147e74, (u32) &data_02147e80, 0x000C0000,           0x0AE10971,           0x051F04F6,
    0x04F60971,           0x0D4801C3,           0x08F607D7,           0x05EC0971,           0x087B0800,
    0x09EC05EC,           0x075C0A66,           0x087B0785,           0x08000733,           0x05EC087B,
    0x068F09EC,           0x051F075C,           0x04F60971,           0x0800051F,           0x09EC05EC,
    0x075C0B5C,           0x087B09EC,           0x068F07AE,           0x091F0971,           0x099A0733,
    0x00000733,           0x00000000,           0x00000000,           0x09710000,           0x05EC0971,
    0x0971059A,           0x061405EC,           0x07AE0971,           0x09EC063D,           0x08A40614,
    0x070A07AE,           0x0D4801C3,           0x000007D7,           (u32) &data_021476c8, (u32) &data_021476d0,
    (u32) &data_021476d8, (u32) &data_021471a0, (u32) &data_02147130, (u32) &data_021471a8, 0x000C0000,
    0x0AE10800,           0x051F04F6,           0x04F60785,           0x0B5C00CD,           0x080007AE,
    0x05EC087B,           0x087B068F,           0x087B05EC,           0x075C0A66,           0x087B0785,
    0x0800075C,           0x05EC087B,           0x068F0429,           0x023D099A,           0x04F6087B,
    0x080004A4,           0x068F05EC,           0x091F0A66,           0x0A66059A,           0x04A407AE,
    0x07AE09EC,           0x08000733,           0x00000733,           0x00000000,           0x00000000,
    0x070A0000,           0x05EC0971,           0x097103AE,           0x040005EC,           0x07AE087B,
    0x087B0333,           0x0400051F,           0x05C307AE,           0x0B5C00CD,           0x000007AE,
    (u32) &data_021476e0, (u32) &data_021476e8, (u32) &data_02147700, (u32) &data_02147290, (u32) &data_02147138,
    (u32) &data_02147170, 0x000C0000,           0x09EC0971,           0x051F04F6,           0x04F60800,
    0x0D4801C3,           0x08F607D7,           0x05710971,           0x07850800,           0x0AE10666,
    0x06B80A66,           0x070A08F6,           0x08000733,           0x05EC087B,           0x068F09EC,
    0x051F075C,           0x04F6087B,           0x057102B8,           0x061407AE,           0x0B33087B,
    0x09EC087B,           0x059A07D7,           0x091F0971,           0x099A0733,           0x00000733,
    0x00000000,           0x00000000,           0x09710000,           0x05EC0971,           0x0971059A,
    0x061405EC,           0x07AE0971,           0x0AB804F6,           0x068F051F,           0x05C3099A,
    0x0D4801C3,           0x000007D7,           (u32) &data_02147698, (u32) &data_02147688, (u32) &data_02147730,
    (u32) &data_02147368, (u32) &data_02147338, (u32) &data_02147330, 0x000C0300,           0x10000029,
    0xFFD80000,           0x00000CF6,           0x107BFFAF,           0x00A40000,           0x00001000,
    0x0CCD0000,           0x028F0000,           0x000011EC,           0x0F5C01C3,           0x030A0000,
    0x00000D71,           0x0DEC0148,           0x00000000,           0x00000B33,           0x0BD7FFAF,
    0x01C30000,           0x00001052,           0x0F850148,           0x00290000,           0x00000F85,
    0x0CCD0000,           0x00000000,           0x00000000,           0x00000000,           0x01C30000,
    0x00000E8F,           0x0D9AFF5D,           0xFF340000,           0x00000E66,           0x0C7B023D,
    (u32) &data_02140000, 0x00000CCD,           0x107BFFAF,           0x00000000,           (u32) &data_02147358,
    (u32) &data_02147350, (u32) &data_02147340, (u32) &data_021473c0, (u32) &data_02147538, (u32) &data_02147548,
    0x000C0300,           0x038501C3,           0xFF5D0000,           0x0000047B,           0x07330214,
    0x00520000,           0x000004A4,           0x04290214,           (u32) &data_02140000, 0x0000059A,
    0x047B0148,           0x03AE0000,           0x000004CD,           0x04290333,           0xFF5D0000,
    0x0000047B,           0x054800CD,           0x03330000,           0x000004CD,           0x054802B8,
    0x00520000,           0x00000548,           0x06B800A4,           0x00000000,           0x00000000,
    0x00000000,           0x019A0000,           0x0000047B,           0x03AE011F,           0xFF5D0000,
    0x000003AE,           0x0400011F,           (u32) &data_02140000, 0x00000429,           0x063D00CD,
    0x00000000,           (u32) &data_021471b0, (u32) &data_02147388, (u32) &data_02147180, (u32) &data_02147520,
    (u32) &data_02147408, (u32) &data_02147458, 0x000C0300,           0x087B0148,           0x00A40000,
    0x00000785,           0x099A00A4,           0x00A40000,           0x0000091F,           0x0785011F,
    0x01C30000,           0x0000091F,           0x08F6011F,           0x03850000,           0x00000785,
    0x07850214,           0xFF5D0000,           0x00000733,           0x07330052,           0x02B80000,
    0x00000971,           0x080001C3,           0x01480000,           0x00000829,           0x099A011F,
    0x00000000,           0x00000000,           0x00000000,           0x01480000,           0x00000829,
    0x082900A4,           0x01480000,           0x00A4087B,           0x070A011F,           0x011F0000,
    0x005207AE,           0x099A00A4,           0x00000000,           (u32) &data_02147320, (u32) &data_021471d8,
    (u32) &data_02147318, (u32) &data_02147498, (u32) &data_021473b8, (u32) &data_021473a0, 0x000C0300,
    0x04A40214,           0xFFD80000,           0x00000385,           0x04A4011F,           0x019A0000,
    0x000004CD,           0x03AE01C3,           0x02B80000,           0x000004CD,           0x06B8019A,
    0x03AE0000,           0x0000059A,           0x02B8028F,           0xFEB90000,           0x00000429,
    0x042900A4,           0x023D0000,           0x000004CD,           0x03850148,           0x01480000,
    0x0000059A,           0x0452011F,           0x00000000,           0x00000000,           0x00000000,
    (u32) &data_02140000, 0x000004A4,           0x033300CD,           0x00CD0000,           0x00000429,
    0x047B011F,           (u32) &data_02140000, 0x00000429,           0x04CD011F,           0x00000000,
    (u32) &data_02147298, (u32) &data_021471e0, (u32) &data_02147178, (u32) &data_02147540, (u32) &data_02147570,
    (u32) &data_02147578, 0x000C0300,           0x0E140214,           0xFFD80000,           0x00000AB8,
    0x0E660029,           0x00A40000,           0x00000CCD,           0x0B33019A,           0x023D0000,
    0x00000C00,           0x0C0000CD,           0x030A0000,           0x00000A14,           0x0A14019A,
    0xFF340000,           0x00000A66,           0x0A660052,           0x023D0000,           0x00000C00,
    0x0C00023D,           0x019A0000,           0x00000B33,           0x0CCD00F6,           0x00000000,
    0x00000000,           0x00000000,           0x019A0000,           0x00000B33,           0x099A00CD,
    0x011F0000,           0x00000CCD,           0x0A66019A,           0x011F0000,           0x00000A8F,
    0x0CCD00A4,           0x00000000,           (u32) &data_02147300, (u32) &data_02147310, (u32) &data_02147308,
    (u32) &data_02147598, (u32) &data_02147558, (u32) &data_02147568, 0x000C0300,           0x0B5CFF34,
    0xFD490000,           0x00000852,           0x0C00FDED,           0xFF0B0000,           0x00000A3D,
    0x08CDFF34,           0xFE900000,           0x00000C52,           0x0A14FE90,           0x00CD0000,
    0x000008CD,           0x07D7FE90,           0xFCCE0000,           0x000008CD,           0x08F6FE90,
    0xFFAF0000,           0x00000A14,           0x099AFF34,           0xFF340000,           0x00000971,
    0x091FFE67,           0x00000000,           0x00000000,           0x00000000,           0xFF340000,
    0x0000099A,           0x08A4FE90,           0xFE3E0000,           0x00000971,           0x08F6FEE2,
    0xFDED0000,           0x000007AE,           0x0C00FDED,           0x00000000,           (u32) &data_02147240,
    (u32) &data_02147220, (u32) &data_021472f8, (u32) &data_02147528, (u32) &data_02147518, (u32) &data_02147580,
    0x000C0300,           0x0C7B011F,           0xFFD80000,           0x00000A8F,           0x0CF600CD,
    0xFFAF0000,           0x00000B85,           0x09710148,           0x019A0000,           0x00000BD7,
    0x0C00FFD8,           0x023D0000,           0x00000A14,           0x0971011F,           0xFEE20000,
    0x00000B33,           0x08F60029,           0x01C30000,           0x00000A8F,           0x0A8F01C3,
    0x00290000,           0x00000BD7,           0x0CCD011F,           0x00000000,           0x00000000,
    0x00000000,           0x01480000,           0x00000AE1,           0x097100A4,           0x00CD0000,
    0x00000C52,           0x0A8F011F,           0x01480000,           0x00000B0A,           0x0C7BFFAF,
    0x00000000,           (u32) &data_02147200, (u32) &data_02147128, (u32) &data_02147118, (u32) &data_02147508,
    (u32) &data_021474d0, (u32) &data_021475b8, 0x000C0400,           0x0CCD06B8,           0x04520000,
    0x00000B5C,           0x0F5C04F6,           0x063D0000,           0x00000C52,           0x0B0A068F,
    0x0A660000,           0x00000CF6,           0x0B5C0785,           0x075C0000,           0x00000B0A,
    0x0A8F08CD,           0x03850000,           0x00000B5C,           0x0A1404CD,           0x091F0000,
    0x00000DC3,           0x0C52087B,           0x07850000,           0x00000CA4,           0x0C000733,
    0x00000000,           0x00000000,           0x00000000,           0x070A0000,           0x00000CA4,
    0x0A66059A,           0x03330000,           0x00000DEC,           0x0B85063D,           0x07330000,
    0x00000B0A,           0x0E660548,           0x00000000,           (u32) &data_02147268, (u32) &data_02147278,
    (u32) &data_02147270, (u32) &data_02147428, (u32) &data_02147488, (u32) &data_021475e8, 0x000C0300,
    0x0FAE0029,           0xFF5D0000,           0x00000C52,           0x0E3DFF5D,           0xFF5D0000,
    0x00000E3D,           0x0B330029,           0x00290000,           0x00000F5C,           0x0E3DFF5D,
    0x023D0000,           0x00000C7B,           0x0C0000A4,           0xFE150000,           0x00000C00,
    0x0B85FF5D,           0x00520000,           0x00000CCD,           0x0CCD0052,           0x00290000,
    0x00000F33,           0x0E140000,           0x00000000,           0x00000000,           0x00000000,
    0x00290000,           0x00000D9A,           0x0C000000,           0xFFD80000,           0x00001000,
    0x0CCDFFD8,           0x00290000,           0x00000D71,           0x0E3DFF5D,           0x00000000,
    (u32) &data_02147380, (u32) &data_02147258, (u32) &data_021472c8, (u32) &data_02147610, (u32) &data_021475f0,
    (u32) &data_02147638, 0x000C0400,           0x159A0E66,           0x0D9A0000,           0x00001000,
    0x13330D9A,           0x10000000,           0x0000119A,           0x119A0F33,           0x12660000,
    0x000014CD,           0x13330F85,           0x0E140000,           0x00001000,           0x10000F33,
    0x099A0000,           0x00001000,           0x1000099A,           0x0D9A0000,           0x00001333,
    0x13330D9A,           0x0D9A0000,           0x00001333,           0x14CD0D9A,           0x00000000,
    0x00000000,           0x00000000,           0x0E660000,           0x000011EC,           0x10000D9A,
    0x0BD70000,           0x0000159A,           0x12B80C00,           0x0D9A0000,           0x000012B8,
    0x13330D9A,           0x00000000,           (u32) &data_021472d0, (u32) &data_021472f0, (u32) &data_02147378,
    (u32) &data_021475c0, (u32) &data_021473a8, (u32) &data_021475a8, 0x000C0300,           0x0EE10052,
    0xFEE20000,           0x00000C00,           0x0F33FF5D,           0xFFAF0000,           0x00000E14,
    0x0C520052,           0x01710000,           0x00000F85,           0x0F33FF0B,           0x01C30000,
    0x00000CCD,           0x0D480029,           0xFDED0000,           0x00000C00,           0x0BD7FF34,
    0x00290000,           0x0000111F,           0x0EE1FFAF,           0x00CD0000,           0x00000D48,
    0x0E66FF86,           0x00000000,           0x00000000,           0x00000000,           0xFFAF0000,
    0x00000DEC,           0x0B85FF0B,           0xFF340000,           0x00000F0A,           0x0CCDFFD8,
    0xFF340000,           0x00000CF6,           0x0EE1FEB9,           0x00000000,           (u32) &data_021471c8,
    (u32) &data_021471f0, (u32) &data_02147370, (u32) &data_02147478, (u32) &data_02147470, (u32) &data_021473d0,
    0x000C0300,           0x0E66019A,           0x00290000,           0x00000C00,           0x0CCD00CD,
    0x00A40000,           0x00000E66,           0x0B330148,           0x030A0000,           0x00000D71,
    0x0D7100A4,           0x03330000,           0x00000C00,           0x0C000148,           0xFF340000,
    0x00000C00,           0x0CCD00F6,           0x02660000,           0x00000E66,           0x0C00023D,
    0x019A0000,           0x00000E66,           0x0CCD00F6,           0x00000000,           0x00000000,
    0x00000000,           0x019A0000,           0x00000B33,           0x0B330052,           0x011F0000,
    0x00000CCD,           0x0A66019A,           0x011F0000,           0x00000A8F,           0x0CCD00CD,
    0x00000000,           (u32) &data_02147188, (u32) &data_02147238, (u32) &data_02147140, (u32) &data_021473e8,
    (u32) &data_021473f0, (u32) &data_02147510, 0x000C0300,           0x05C3023D,           0x01480000,
    0x0000051F,           0x07330148,           0x019A0000,           0x000005C3,           0x05C30214,
    0x02E10000,           0x00000666,           0x05C30266,           0x04000000,           0x00000614,
    0x023D0333,           0xFFAF0000,           0x0000059A,           0x04A4011F,           0x03330000,
    0x00000614,           0x06140333,           0x02660000,           0x000004CD,           0x059A019A,
    0x00000000,           0x00000000,           0x00000000,           0x02B80000,           0x00000614,
    0x051F019A,           0x019A0000,           0x0000051F,           0x047B019A,           (u32) &data_02140000,
    0x000004A4,           0x07330148,           0x00000000,           (u32) &data_02147210, (u32) &data_02147160,
    (u32) &data_021471c0, (u32) &data_02147418, (u32) &data_02147420, (u32) &data_021474c0, 0x000C0300,
    0x038501C3,           0xFF5D0000,           0x0000047B,           0x07330214,           0x00520000,
    0x000004A4,           0x04290214,           (u32) &data_02140000, 0x0000059A,           0x047B0148,
    0x03AE0000,           0x000004CD,           0x04290333,           0xFF5D0000,           0x0000047B,
    0x054800CD,           0x03330000,           0x000004CD,           0x054802B8,           0x00520000,
    0x00000548,           0x06B800A4,           0x00000000,           0x00000000,           0x00000000,
    0x019A0000,           0x0000047B,           0x03AE011F,           0xFF5D0000,           0x000003AE,
    0x0400011F,           (u32) &data_02140000, 0x00000429,           0x063D00CD,           0x00000000,
    (u32) &data_02147198, (u32) &data_02147190, (u32) &data_021472b0, (u32) &data_02147448, (u32) &data_02147450,
    (u32) &data_02147480, 0x000C0300,           0x0CCD030A,           0x011F0000,           0x00000B0A,
    0x0E8F019A,           0x011F0000,           0x00000C52,           0x0A1402B8,           0x03330000,
    0x00000E14,           0x0D48019A,           0x04000000,           0x00000B5C,           0x0A8F030A,
    0x00A40000,           0x00000A66,           0x0AE101C3,           0x03850000,           0x00000BD7,
    0x0B8502B8,           0x023D0000,           0x00000B5C,           0x0C000266,           0x00000000,
    0x00000000,           0x00000000,           0x02B80000,           0x00000C52,           0x0AE1011F,
    0x00CD0000,           0x00000C52,           0x0A8F028F,           0x02B80000,           0x00000BD7,
    0x0DEC023D,           0x00000000,           (u32) &data_02147248, (u32) &data_021472b8, (u32) &data_021472d8,
    (u32) &data_021474e8, (u32) &data_02147430, (u32) &data_02147410, 0x000C0300,           0x0CCD030A,
    0x011F0000,           0x00000B0A,           0x0E8F019A,           0x011F0000,           0x00000C52,
    0x0A1402B8,           0x03330000,           0x00000E14,           0x0D48019A,           0x04000000,
    0x00000B5C,           0x0A8F030A,           0x00A40000,           0x00000A66,           0x0AE101C3,
    0x03850000,           0x00000BD7,           0x0B8502B8,           0x023D0000,           0x00000B5C,
    0x0C000266,           0x00000000,           0x00000000,           0x00000000,           0x02B80000,
    0x00000C52,           0x0AE1011F,           0x00CD0000,           0x00000C52,           0x0A8F028F,
    0x02B80000,           0x00000BD7,           0x0DEC023D,           0x00000000,           (u32) &data_021471d0,
    (u32) &data_021471f8, (u32) &data_02147250, (u32) &data_02147440, (u32) &data_021475b0, (u32) &data_02147438,
    0x000C0400,           0x0000FA15,           0xFA150000,           0x0000011F,           0x0000F8F7,
    0xFA3E0000,           0x00000000,           0x0000FCCE,           0xFA670000,           0x0000019A,
    0x01ECF99B,           0xFE3E0000,           0x00000148,           0xFD72FCCE,           0xFAE20000,
    0x00000000,           0x00F6FB34,           0xF8CE0000,           0x0000FF5D,           0xFEE2FC53,
    0xFDED0000,           0x0000FEB9,           0x0148FC53,           0x00000000,           0x00000000,
    0x00000000,           0xFB340000,           0x000000A4,           0x0000F99B,           0xFB5D0000,
    0x0000FFAF,           0x0148FA3E,           0xFAB90000,           0x000001C3,           0x0052F8CE,
    0x00000000,           (u32) &data_02147108, (u32) &data_02147110, (u32) &data_021470d8, (u32) &data_02147158,
    (u32) &data_021472e0, (u32) &data_02147288, 0x000C0400,           0x0D1FFCF7,           0xFCF70000,
    0x000008A4,           0x0C52FC7C,           0xFCCE0000,           0x00000A66,           0x0B85FEB9,
    0xFCCE0000,           0x00000AE1,           0x0CCDFD49,           0xFFAF0000,           0x0000099A,
    0x08CDFF0B,           0xFCF70000,           0x000009EC,           0x09ECFCF7,           0xFB5D0000,
    0x00000A8F,           0x0A8FFE3E,           0xFE3E0000,           0x000007AE,           0x0C00FCCE,
    0x00000000,           0x00000000,           0x00000000,           0xFE3E0000,           0x00000BD7,
    0x09ECFBD8,           0xFCCE0000,           0x00000A66,           0x0A14FA3E,           0xFC7C0000,
    0x00000C00,           0x0C00FCCE,           0x00000000,           (u32) &data_021470f8, (u32) &data_021470e0,
    (u32) &data_021470e8, (u32) &data_02147280, (u32) &data_02147348, (u32) &data_021472e8, 0x000B0100,
    0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,
    0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,
    0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,
    0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,
    0x0000007B,           0x000002E1,           0x00000000,           0x00000000,           0x00000000,
    0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,
    0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,           0x00000000,
    (u32) &data_02147848, (u32) &data_02147860, (u32) &data_02147868, (u32) &data_02147ba4, (u32) &data_02147bb0,
    (u32) &data_02147bbc, 0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,
    0x00000266,           0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,
    0x00000029,           0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,
    0x011F0000,           0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,
    0xFFAF0266,           0x01710000,           0x0000007B,           0x000002E1,           0x00000000,
    0x00000000,           0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,
    0x02B80000,           0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,
    0x00000214,           0x00000000,           (u32) &data_021478b8, (u32) &data_021478c8, (u32) &data_021478d8,
    (u32) &data_02147bc8, (u32) &data_02147bd4, (u32) &data_02147910, 0x000B0100,           0xFF5D0333,
    0x01C30000,           0x000001C3,           0x00000266,           0x023D0000,           0x00000000,
    0xFFAF023D,           0x03850000,           0x00000029,           0x00F60452,           0x03850000,
    0x00000000,           0xFF34007B,           0x011F0000,           0x00000214,           0x00A402E1,
    0x01710000,           0x0000FFD8,           0xFFAF0266,           0x01710000,           0x0000007B,
    0x000002E1,           0x00000000,           0x00000000,           0x00000000,           0x028F0000,
    0x0000FF34,           0x005201C3,           0x02B80000,           0x0000FF34,           0xFFD80400,
    0x03AE0000,           0x00000000,           0x00000214,           0x00000000,           (u32) &data_02147658,
    (u32) &data_02147668, (u32) &data_02147670, (u32) &data_02147934, (u32) &data_02147940, (u32) &data_0214794c,
    0x000B0100,           0xFF5D0333,           0x01C30000,           0x000001C3,           0x00000266,
    0x023D0000,           0x00000000,           0xFFAF023D,           0x03850000,           0x00000029,
    0x00F60452,           0x03850000,           0x00000000,           0xFF34007B,           0x011F0000,
    0x00000214,           0x00A402E1,           0x01710000,           0x0000FFD8,           0xFFAF0266,
    0x01710000,           0x0000007B,           0x000002E1,           0x00000000,           0x00000000,
    0x00000000,           0x028F0000,           0x0000FF34,           0x005201C3,           0x02B80000,
    0x0000FF34,           0xFFD80400,           0x03AE0000,           0x00000000,           0x00000214,
    0x00000000,           (u32) &data_02147680, (u32) &data_02147690, (u32) &data_021476a0, (u32) &data_02147958,
    (u32) &data_02147964, (u32) &data_02147970, 0x000C0200,           0x0400068F,           0x051F0000,
    0x00000333,           0x0429059A,           0x068F0000,           0x00000385,           0x030A06B8,
    0x08F60000,           0x00000429,           0x054805C3,           0x08A40000,           0x00000385,
    0x019A0800,           0x030A0000,           0x0000030A,           0x028F059A,           0x06B80000,
    0x000003AE,           (u32) &data_02140800, 0x08000000,           0x000001C3,           0x04000666,
    0x00000000,           0x00000000,           0x00000000,           0x08000000,           0x00000400,
    0x02B80548,           0x06140000,           0x00000429,           0x03AE05C3,           0x068F0000,
    0x000003AE,           0x04290548,           0x00000000,           (u32) &data_02147460, (u32) &data_02147468,
    (u32) &data_02147490, (u32) &data_02147720, (u32) &data_02147738, (u32) &data_02147760, 0x000C0001,
    0x0B3301EC,           0x00CD0000,           0x0000099A,           0xF7D8FF34,           0x019A0000,
    0x000009EC,           0xF7D8FF34,           0x023D0000,           0x00000C52,           0x099A0266,
    0x00290000,           0x0000F82A,           0x080002B8,           0xFF340000,           0x0000FA15,
    0xF9C4FF34,           (u32) &data_02140000, 0x00000CCD,           0xF59BFD9B,           0x019A0000,
    0x00000B33,           0x0AE100CD,           0x00000000,           0x00000000,           0x00000000,
    0x00CD0000,           0x0000F4F7,           0xF8F70000,           0x00CD0000,           0x0000099A,
    0xF87C011F,           0xFFAF0000,           0x0000F801,           0xF667FE15,           0x00000000,
    (u32) &data_02147d24, (u32) &data_02147d30, (u32) &data_02147d3c, (u32) &data_02147e8c, (u32) &data_02147e98,
    (u32) &data_02147ea4, 0x000C0300,           0x047B019A,           0x00520000,           0x0000047B,
    0x05C3011F,           0x011F0000,           0x000003AE,           0x047B01C3,           0x023D0000,
    0x0000047B,           0x063D011F,           0x03330000,           0x000004A4,           0x023D01C3,
    0xFF5D0000,           0x000004CD,           0x04CD00A4,           (u32) &data_02140000, 0x0000051F,
    0x03330214,           0x01480000,           0x00000333,           0x0733019A,           0x00000000,
    0x00000000,           0x00000000,           0x028F0000,           0x000004A4,           0x0400011F,
    0x011F0000,           0x000004CD,           0x047B0214,           0x01480000,           0x00000400,
    0x068F011F,           0x00000000,           (u32) &data_02147328, (u32) &data_02147150, (u32) &data_02147148,
    (u32) &data_021474b0, (u32) &data_021475c8, (u32) &data_021475f8, 0x000C0300,           0x05C301C3,
    0x011F0000,           0x000004A4,           0x05C3FFAF,           0x011F0000,           0x0000047B,
    0x04A4011F,           0x023D0000,           0x00000614,           0x05C3023D,           0x03330000,
    0x00000548,           0x038501C3,           0xFEB90000,           0x0000047B,           0x0548FF34,
    0x028F0000,           0x00000548,           0x0385030A,           0x01480000,           0x00000429,
    0x04CD0052,           0x00000000,           0x00000000,           0x00000000,           0x019A0000,
    0x000004CD,           0x04A400CD,           0x019A0000,           0x0000051F,           0x051F019A,
    (u32) &data_02140000, 0x000004A4,           0x06B800CD,           0x00000000,           (u32) &data_02147228,
    (u32) &data_02147218, (u32) &data_021471e8, (u32) &data_021473d8, (u32) &data_02147550, (u32) &data_021474e0,
    0x000C0300,           0x0F0AFFD8,           0xFFAF0000,           0x00000BD7,           0x0E8FFFAF,
    0xFEB90000,           0x00000EE1,           0x0C520029,           0xFFD80000,           0x00000F5C,
    0x0E8FFF5D,           (u32) &data_02140000, 0x00000C52,           0x0C000029,           0xFDC40000,
    0x00000C00,           0x0B5CFFD8,           0x00290000,           0x00000DEC,           0x0C7B0029,
    0xFFAF0000,           0x00000D71,           0x0D9AFFAF,           0x00000000,           0x00000000,
    0x00000000,           0x00CD0000,           0x00000D48,           0x0BD7FF5D,           0x00290000,
    0x00000E66,           0x0C7B0052,           0xFFD80000,           0x00000D71,           0x0F85FF5D,
    0x00000000,           (u32) &data_021472a0, (u32) &data_02147168, (u32) &data_021472c0, (u32) &data_021473e0,
    (u32) &data_02147500, (u32) &data_021473f8, 0x000C0300,           0x0D71FF34,           0xFE3E0000,
    0x00000B85,           0x0DECFD72,           0xFCCE0000,           0x00000CCD,           0x0A66FFD8,
    0xFEE20000,           0x00000E66,           0x0CCDFCCE,           0x00CD0000,           0x00000B0A,
    0x0B0AFF34,           0xFCCE0000,           0x000009EC,           0x0971FEE2,           0xFF340000,
    0x00000C52,           0x0B0A0029,           0xFF5D0000,           0x00000C52,           0x0CCDFD9B,
    0x00000000,           0x00000000,           0x00000000,           0xFF340000,           0x00000B85,
    0x0AE1FE67,           0xFE3E0000,           0x00000DEC,           0x0B5CFEE2,           0xFDED0000,
    0x00000BD7,           0x0CCDFE67,           0x00000000,           (u32) &data_02147390, (u32) &data_02147230,
    (u32) &data_021472a8, (u32) &data_021475d8, (u32) &data_02147618, (u32) &data_021473b0, 0x000C0400,
    0x0E14068F,           0x02B80000,           0x00000C7B,           0x0F5C0400,           0x047B0000,
    0x00000E14,           0x0A8F0733,           0x099A0000,           0x00000DEC,           0x0D48063D,
    0x08A40000,           0x0000099A,           0x0BD7070A,           0x04000000,           0x00000A66,
    0x08A40548,           0x0A140000,           0x00000C52,           0x0B0A099A,           0x05C30000,
    0x00000D9A,           0x0CCD0733,           0x00000000,           0x00000000,           0x00000000,
    0x08290000,           0x000009EC,           0x08F60666,           0x03330000,           0x00000DEC,
    0x099A070A,           0x07330000,           0x00000B0A,           0x0F330400,           0x00000000,
    (u32) &data_02147360, (u32) &data_02147260, (u32) &data_021471b8, (u32) &data_021474f0, (u32) &data_02147530,
    (u32) &data_02147560, 0x000C0400,           0x0D48FC01,           0xFB5D0000,           0x000008A4,
    0x0C52FB34,           0xFB5D0000,           0x00000A66,           0x0B85FB34,           0xFCCE0000,
    0x00000AE1,           0x0D48FB86,           0xFFAF0000,           0x0000099A,           0x08CDFBAF,
    0xF9490000,           0x000009EC,           0x09ECFCF7,           0xFB5D0000,           0x00000A8F,
    0x0A8FFA3E,           0xFE3E0000,           0x000007AE,           0x0C00FCCE,           0x00000000,
    0x00000000,           0x00000000,           0xFBD80000,           0x00000BD7,           0x09ECFBD8,
    0xFCCE0000,           0x00000A66,           0x0A14FA3E,           0xFC7C0000,           0x00000C00,
    0x0B0AFA3E,           0x00000000,           (u32) &data_021470f0, (u32) &data_021470d0, (u32) &data_02147100,
    (u32) &data_02147398, (u32) &data_02147208, (u32) &data_02147120};
