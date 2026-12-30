// FUN_00572390 at 00572390

int * FUN_00572390(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    }
    iVar2 = *param_1;
    *param_1 = iVar1;
    if (iVar2 != 0) {
      FUN_0056f130();
    }
  }
  return param_1;
}

