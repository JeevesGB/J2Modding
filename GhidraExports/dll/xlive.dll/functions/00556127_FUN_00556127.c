// FUN_00556127 at 00556127

void __thiscall FUN_00556127(undefined4 *param_1,LONG param_2,undefined4 param_3,undefined4 param_4)

{
  LONG LVar1;
  
  DAT_00a71140 = 0;
  LVar1 = InterlockedCompareExchange(param_1 + 2,param_2,0xfe);
  if (LVar1 == 0xfe) {
    param_1[3] = param_4;
    param_1[4] = param_3;
    SetEvent((HANDLE)*param_1);
  }
  return;
}

