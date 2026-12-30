// FUN_005f2340 at 005f2340

void FUN_005f2340(void)

{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  
  iVar1 = *(int *)(in_EAX + 4);
  if (iVar1 != *(int *)(unaff_ESI + 4)) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
    }
    iVar1 = *(int *)(unaff_ESI + 4);
    *(undefined4 *)(unaff_ESI + 4) = *(undefined4 *)(in_EAX + 4);
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

