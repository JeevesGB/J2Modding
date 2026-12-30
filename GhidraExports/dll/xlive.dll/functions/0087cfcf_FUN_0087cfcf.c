// FUN_0087cfcf at 0087cfcf

undefined4 __thiscall FUN_0087cfcf(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  
  if ((int)param_1[1] < param_2) {
    iVar1 = param_1[1] * 2;
    if (param_2 < iVar1) {
      param_2 = iVar1;
    }
    pvVar2 = realloc((void *)*param_1,param_2 * 2);
    if (pvVar2 == (void *)0x0) {
      FUN_0087cfb6();
      return 0x8007000e;
    }
    *param_1 = pvVar2;
    param_1[1] = param_2;
  }
  return 0;
}

