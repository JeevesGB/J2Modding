// FUN_00959b3d at 00959b3d

undefined4 __thiscall FUN_00959b3d(int *param_1,uint param_2)

{
  int iVar1;
  
  if ((-1 < (int)param_2) && (param_2 < 0x4924924)) {
    iVar1 = FUN_00936e15(param_2 * 0x1c);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      param_1[2] = param_2;
      return 1;
    }
  }
  return 0;
}

