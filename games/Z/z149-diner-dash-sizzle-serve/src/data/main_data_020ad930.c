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
extern u8 data_020adaa8[];
extern u8 data_020adaac[];
extern u8 data_020adac8[];
extern u8 data_020adae4[];
extern u8 data_020adafc[];
extern u8 data_020adb1c[];
extern u8 data_020adb38[];
extern u8 data_020adb54[];
extern u8 data_020adb6c[];
extern u8 data_020adb88[];
extern u8 data_020adba4[];
extern u8 data_020adbbc[];
extern u8 data_020adbd4[];
extern u8 data_020adbe8[];
extern u8 data_020adc00[];
extern u8 data_020adc18[];
extern u8 data_020adc30[];
extern u8 data_020adc4c[];
extern u8 data_020adc68[];
extern u8 data_020adc84[];
extern u8 data_020adca0[];
extern u8 data_020adcb8[];
extern u8 data_020adcd0[];
extern u8 data_020adce8[];
extern u8 data_020add04[];
extern u8 data_020add1c[];
extern u8 data_020add34[];
extern u8 data_020add5c[];
extern u8 data_020add70[];
extern u8 data_020add80[];
extern u8 data_020add90[];
extern u8 data_020adda0[];
extern u8 data_020addb4[];
extern u8 data_020addc8[];
extern u8 data_020adddc[];
extern u8 data_020addf4[];
extern u8 data_020ade0c[];
extern u8 data_020ade20[];
extern u8 data_020ade34[];
extern u8 data_020ade48[];
extern u8 data_020ade60[];
extern u8 data_020ade74[];
extern u8 data_020ade88[];
extern u8 data_020adea0[];
extern u8 data_020adeb0[];
extern u8 data_020adec4[];
extern u8 data_020adedc[];
extern u8 data_020adef0[];
extern u8 data_020adf04[];
extern u8 data_020adf18[];
extern u8 data_020adf28[];
extern u8 data_020adf3c[];
extern u8 data_020adf54[];
extern u8 data_020adf6c[];
extern u8 data_020adf84[];
extern u8 data_020adf9c[];
extern u8 data_020adfb0[];
extern u8 data_020adfc8[];
extern u8 data_020adfe4[];
extern u8 data_020adffc[];
extern u8 data_020ae014[];
extern u8 data_020ae028[];
extern u8 data_020ae040[];
extern u8 data_020ae05c[];
extern u8 data_020ae078[];
extern u8 data_020ae094[];
extern u8 data_020ae0ac[];
extern u8 data_020ae0c4[];
extern u8 data_020ae0dc[];
extern u8 data_020ae0f0[];
extern u8 data_020ae104[];
extern u8 data_020ae118[];
extern u8 data_020ae130[];
u32 data_020ad930[73] = {
    (u32) &data_020adaac, (u32) &data_020adaa8, (u32) &data_020adac8, (u32) &data_020adae4, (u32) &data_020adafc,
    (u32) &data_020adb1c, (u32) &data_020adb38, (u32) &data_020adb54, (u32) &data_020adb6c, (u32) &data_020adb88,
    (u32) &data_020adba4, (u32) &data_020adbbc, (u32) &data_020adbd4, (u32) &data_020adbe8, (u32) &data_020adc00,
    (u32) &data_020adc18, (u32) &data_020adc30, (u32) &data_020adc4c, (u32) &data_020adc68, (u32) &data_020adc84,
    (u32) &data_020adca0, (u32) &data_020adcb8, (u32) &data_020adcd0, (u32) &data_020adce8, (u32) &data_020add04,
    (u32) &data_020add1c, (u32) &data_020add34, (u32) &data_020add5c, (u32) &data_020add70, (u32) &data_020add80,
    (u32) &data_020add90, (u32) &data_020adda0, (u32) &data_020addb4, (u32) &data_020addc8, (u32) &data_020adddc,
    (u32) &data_020addf4, (u32) &data_020ade0c, (u32) &data_020ade20, (u32) &data_020ade34, (u32) &data_020ade48,
    (u32) &data_020ade60, (u32) &data_020ade74, (u32) &data_020ade88, (u32) &data_020adea0, (u32) &data_020adeb0,
    (u32) &data_020adec4, (u32) &data_020adedc, (u32) &data_020adef0, (u32) &data_020adf04, (u32) &data_020adf18,
    (u32) &data_020adf28, (u32) &data_020adf3c, (u32) &data_020adf54, (u32) &data_020adf6c, (u32) &data_020adf84,
    (u32) &data_020adf9c, (u32) &data_020adfb0, (u32) &data_020adfc8, (u32) &data_020adfe4, (u32) &data_020adffc,
    (u32) &data_020ae014, (u32) &data_020ae028, (u32) &data_020ae040, (u32) &data_020ae05c, (u32) &data_020ae078,
    (u32) &data_020ae094, (u32) &data_020ae0ac, (u32) &data_020ae0c4, (u32) &data_020ae0dc, (u32) &data_020ae0f0,
    (u32) &data_020ae104, (u32) &data_020ae118, (u32) &data_020ae130};
