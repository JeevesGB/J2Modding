// FUN_0099fec5 at 0099fec5

undefined4 __thiscall FUN_0099fec5(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  
  if ((int)param_1[3] < param_2 + param_1[2]) {
    iVar1 = param_1[2] + 0x10;
    pvVar2 = realloc((void *)*param_1,iVar1 * 8);
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    param_1[3] = iVar1;
    *param_1 = pvVar2;
  }
  return 1;
}

