// FUN_0091a85c at 0091a85c

bool __thiscall FUN_0091a85c(uint3 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uStack_8;
  
  uVar2 = param_3;
  uVar1 = param_2;
  uVar5 = (ushort)param_2;
  uVar4 = (ushort)param_3;
  if (((uVar5 == 0x20) || (uVar5 == 0x3000)) && ((uVar4 == 0x20 || (uVar4 == 0x3000)))) {
LAB_0091a9e3:
    bVar3 = true;
  }
  else {
    if ((((((uVar4 != 0x2c) && (uVar4 != 0xff0c)) && (uVar4 != 0x2e)) &&
         ((uVar4 != 0xff0e && (uVar4 != 0x3a)))) && (uVar4 != 0xff1a)) ||
       (((uVar5 < 0x30 || (0x39 < uVar5)) && (9 < (ushort)(uVar5 + 0xf0))))) {
      if ((uVar4 == 0x2019) && (0x303f < uVar5)) goto LAB_0091a9e3;
      param_3 = param_3 & 0xffffff;
      uStack_8 = (uint)param_1;
      param_2 = param_2 & 0xffffff;
      FUN_0091a7f2(uVar2,(int)&uStack_8 + 3,(int)&param_3 + 3);
      if (param_3._3_1_ == '\0') {
        FUN_0091a7f2(uVar1,(int)&param_2 + 3,(int)&param_3 + 3);
        if ((((((param_4 & 0x400) == 0) || ((param_4 & 0x40000) == 0)) &&
             (((param_4 & 0x200) == 0 || ((param_4 & 0x100000) == 0)))) &&
            (((param_4 & 0x100) == 0 || ((param_4 & 0x10000) == 0)))) ||
           (((uVar5 < 0x1100 || (0x11ff < uVar5)) &&
            (((uVar5 < 0x3130 || (0x318f < uVar5)) && (0x2ba3 < (ushort)(uVar5 + 0x5400))))))) {
          if ((((uVar4 != 0x20) && (uVar4 != 0x3000)) && ((uVar4 < 0x3040 || (0xefff < uVar4)))) &&
             (uVar4 < 0xff66)) goto LAB_0091a9ce;
        }
        else if ((uVar4 != 0x20) && (uVar4 != 0x3000)) {
LAB_0091a9ce:
          if ((uStack_8._3_1_ != '\0') && (param_2._3_1_ == '\0')) {
            return true;
          }
          return false;
        }
        return param_2._3_1_ == '\0';
      }
    }
    bVar3 = false;
  }
  return bVar3;
}

