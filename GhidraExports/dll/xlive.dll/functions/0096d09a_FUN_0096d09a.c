// FUN_0096d09a at 0096d09a

undefined4 __thiscall FUN_0096d09a(int *param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (param_2 < 0xaaaaaaa)) && (param_2 < 0x1fffffff)) {
    iVar1 = FUN_00936e15(param_2 * 0xc);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00936e15(param_2 << 2);
      param_1[1] = iVar1;
      if (iVar1 != 0) {
        param_1[3] = param_2;
        return 1;
      }
    }
  }
  return 0;
}

