// FUN_005c0820 at 005c0820

void FUN_005c0820(void)

{
  int iVar1;
  int *in_EAX;
  int unaff_ESI;
  
  iVar1 = *(int *)(*(int *)(*in_EAX + 8) + 0x44);
  *(int *)(unaff_ESI + 4) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 0xe4) + 4) + 0xe8 + iVar1));
  }
  return;
}

