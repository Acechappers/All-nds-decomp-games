#include "m2c.h"
extern u8 data_0214f510[];
extern u8 data_0214f520[];
extern u8 data_0214f530[];
extern u8 data_0214f540[];
extern u8 data_0214f550[];
extern u8 data_0214f560[];
extern u8 data_0214f570[];
extern u8 data_0214f580[];
extern u8 data_0214f594[];
extern u8 data_0214f5a8[];
extern u8 data_0214f5bc[];
extern u8 data_0214f5d0[];
extern u8 data_0214f5e4[];
extern u8 data_0214f5f8[];
extern u8 data_0214f60c[];
extern u8 data_0214f620[];
extern u8 data_0214f634[];
extern u8 data_0214f648[];
extern u8 data_0214f65c[];
extern u8 data_0214f670[];
extern u8 data_0214f684[];
extern u8 data_0214f69c[];
extern u8 data_0214f6b4[];
extern u8 data_0214f6cc[];
extern u8 data_0214f6e4[];
extern u8 data_0214f6fc[];
extern u8 data_0214f714[];
extern u8 data_0214f72c[];
extern u8 data_0214f748[];
extern u8 data_0214f764[];
extern u8 data_0214f780[];
extern u8 data_0214f79c[];
extern u8 data_0214f7b8[];
extern u8 data_0214f7d4[];
extern u8 data_02148acc[];
extern u8 data_02148ab0[];
extern u8 data_02148ad0[];
extern u8 data_02148aec[];
extern u8 data_02148b04[];
extern u8 data_02148b24[];
extern u8 data_02148b40[];
extern u8 data_02148b5c[];
extern u8 data_02148b74[];
extern u8 data_02148b90[];
extern u8 data_02148bac[];
extern u8 data_02148bc4[];
extern u8 data_02148bdc[];
extern u8 data_02148bf0[];
extern u8 data_02148c08[];
extern u8 data_02148c20[];
extern u8 data_02148c38[];
extern u8 data_02148c54[];
extern u8 data_02148c70[];
extern u8 data_02148c8c[];
extern u8 data_02148ca8[];
extern u8 data_02148cc0[];
extern u8 data_02148cd8[];
extern u8 data_02148cf0[];
extern u8 data_02148d0c[];
extern u8 data_02148d24[];
extern u8 data_02148d3c[];
extern u8 data_02148d68[];
extern u8 data_02148d7c[];
extern u8 data_02148d8c[];
extern u8 data_02148d9c[];
extern u8 data_02148dac[];
extern u8 data_02148dc0[];
extern u8 data_02148dd4[];
extern u8 data_02148de8[];
extern u8 data_02148e00[];
extern u8 data_02148e18[];
extern u8 data_02148e2c[];
extern u8 data_02148e40[];
extern u8 data_02148e54[];
extern u8 data_02148e6c[];
extern u8 data_02148e80[];
extern u8 data_02148e94[];
extern u8 data_02148eac[];
extern u8 data_02148ebc[];
extern u8 data_02148ed0[];
extern u8 data_02148ee8[];
extern u8 data_02148efc[];
extern u8 data_02148f10[];
extern u8 data_02148f24[];
extern u8 data_02148f34[];
extern u8 data_02148f48[];
extern u8 data_02148f60[];
extern u8 data_02148f78[];
extern u8 data_02148f90[];
extern u8 data_02148fa8[];
extern u8 data_02148fbc[];
extern u8 data_02148fd4[];
extern u8 data_02148ff0[];
extern u8 data_02149008[];
extern u8 data_02149020[];
extern u8 data_02149034[];
extern u8 data_0214904c[];
extern u8 data_02149068[];
extern u8 data_02149084[];
extern u8 data_021490a0[];
extern u8 data_021490b8[];
extern u8 data_021490d0[];
extern u8 data_021490e8[];
extern u8 data_021490fc[];
extern u8 data_02149110[];
extern u8 data_02149124[];
extern u8 data_0214913c[];
u32 data_02148964[73] = {
    (u32) &data_02148ab0, (u32) &data_02148acc, (u32) &data_02148ad0, (u32) &data_02148aec, (u32) &data_02148b04,
    (u32) &data_02148b24, (u32) &data_02148b40, (u32) &data_02148b5c, (u32) &data_02148b74, (u32) &data_02148b90,
    (u32) &data_02148bac, (u32) &data_02148bc4, (u32) &data_02148bdc, (u32) &data_02148bf0, (u32) &data_02148c08,
    (u32) &data_02148c20, (u32) &data_02148c38, (u32) &data_02148c54, (u32) &data_02148c70, (u32) &data_02148c8c,
    (u32) &data_02148ca8, (u32) &data_02148cc0, (u32) &data_02148cd8, (u32) &data_02148cf0, (u32) &data_02148d0c,
    (u32) &data_02148d24, (u32) &data_02148d3c, (u32) &data_02148d68, (u32) &data_02148d7c, (u32) &data_02148d8c,
    (u32) &data_02148d9c, (u32) &data_02148dac, (u32) &data_02148dc0, (u32) &data_02148dd4, (u32) &data_02148de8,
    (u32) &data_02148e00, (u32) &data_02148e18, (u32) &data_02148e2c, (u32) &data_02148e40, (u32) &data_02148e54,
    (u32) &data_02148e6c, (u32) &data_02148e80, (u32) &data_02148e94, (u32) &data_02148eac, (u32) &data_02148ebc,
    (u32) &data_02148ed0, (u32) &data_02148ee8, (u32) &data_02148efc, (u32) &data_02148f10, (u32) &data_02148f24,
    (u32) &data_02148f34, (u32) &data_02148f48, (u32) &data_02148f60, (u32) &data_02148f78, (u32) &data_02148f90,
    (u32) &data_02148fa8, (u32) &data_02148fbc, (u32) &data_02148fd4, (u32) &data_02148ff0, (u32) &data_02149008,
    (u32) &data_02149020, (u32) &data_02149034, (u32) &data_0214904c, (u32) &data_02149068, (u32) &data_02149084,
    (u32) &data_021490a0, (u32) &data_021490b8, (u32) &data_021490d0, (u32) &data_021490e8, (u32) &data_021490fc,
    (u32) &data_02149110, (u32) &data_02149124, (u32) &data_0214913c};
