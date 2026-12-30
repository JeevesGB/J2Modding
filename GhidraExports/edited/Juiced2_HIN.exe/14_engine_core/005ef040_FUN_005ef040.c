// FUN_005ef040 at 005ef040

void FUN_005ef040(void)

{
  int iVar1;
  int *in_EAX;
  int *unaff_ESI;
  
  iVar1 = *in_EAX;
  if (iVar1 != *unaff_ESI) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = *in_EAX;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

