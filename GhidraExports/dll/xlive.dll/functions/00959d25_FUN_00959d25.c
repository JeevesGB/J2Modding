// FUN_00959d25 at 00959d25

undefined4 __thiscall FUN_00959d25(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int)param_2 < 0) || (0x6666666 < param_2)) {
LAB_00959d5d:
    uVar2 = 0x8007000e;
  }
  else {
    if (0 < (int)param_2) {
      iVar1 = FUN_00936e15(param_2 * 0x14);
      *param_1 = iVar1;
      if (iVar1 == 0) goto LAB_00959d5d;
      param_1[2] = 0;
      param_1[1] = param_2;
    }
    uVar2 = 0;
  }
  return uVar2;
}

