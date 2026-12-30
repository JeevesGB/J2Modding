// FUN_005bbf80 at 005bbf80

void FUN_005bbf80(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xc) != 3) {
    *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + 1;
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x10) + 0x1c);
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
    }
    if (*(code **)(iVar1 + 0x70) != (code *)0x0) {
      (**(code **)(iVar1 + 0x70))(*(undefined4 *)(unaff_ESI + 0xc));
    }
    FUN_0056f130();
  }
  return;
}

