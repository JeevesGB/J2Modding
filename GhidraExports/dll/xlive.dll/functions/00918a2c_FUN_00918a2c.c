// FUN_00918a2c at 00918a2c

bool __thiscall FUN_00918a2c(uint3 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uStack_8;
  
  uVar1 = param_3;
  uVar2 = (ushort)param_3;
  if (((short)param_2 == 0x20) && (uVar2 == 0x20)) {
    return true;
  }
  uStack_8 = (uint)(param_1 & 0xff);
  param_3 = param_3 & 0xffffff;
  FUN_0091a7f2(uVar1,(int)&uStack_8 + 2,(int)&uStack_8 + 3);
  if (uStack_8._3_1_ == '\0') {
    FUN_0091a7f2(param_2,(int)&param_3 + 3,(int)&uStack_8 + 1);
    if ((uVar2 == 0x20) || (((0x303f < uVar2 && (uVar2 < 0xf000)) || (0xff65 < uVar2)))) {
      return param_3._3_1_ == '\0';
    }
    if ((uStack_8._2_1_ != '\0') && (param_3._3_1_ == '\0')) {
      return true;
    }
  }
  return false;
}

