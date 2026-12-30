// FUN_00572060 at 00572060

void FUN_00572060(int *param_1)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = *param_1;
  if (iVar1 != *unaff_ESI) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = *param_1;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

