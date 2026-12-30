// FUN_0098fe1b at 0098fe1b

undefined4 * __thiscall
FUN_0098fe1b(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,uint param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[6] = param_2;
  param_1[4] = param_3;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  param_1[2] = param_5;
  param_1[3] = param_6;
  param_1[5] = param_4;
  if (((param_5 != 0) || (param_6 != 0)) &&
     ((((byte)(param_6 >> 0x10) & 0xf) != 9 || ((param_6 >> 0x10 & 0xc0) == 0)))) {
    iVar1 = FUN_0099f46c(0x30);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0099cc08(param_5,param_6,param_7);
    }
    param_1[8] = uVar2;
  }
  return param_1;
}

