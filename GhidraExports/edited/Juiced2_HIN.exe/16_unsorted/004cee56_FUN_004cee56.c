// FUN_004cee56 at 004cee56

void FUN_004cee56(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int unaff_EDI;
  int local_8;
  
  if (*(int *)(unaff_EDI + 0x20) != 0) {
    piVar1 = (int *)(unaff_EDI + 0x24);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (in_EAX != 0) {
        iVar2 = *(int *)(in_EAX + 0x1a8);
        if (iVar2 != 0) {
          FUN_0056f0c0();
        }
        local_8 = iVar2;
        FUN_00666aa0((void *)0x0,*(int *)(*(int *)(*(int *)(unaff_EDI + 8) + 8) + 0x30),&local_8);
        if (iVar2 != 0) {
          FUN_0056f0d0();
        }
      }
      *(undefined4 *)(unaff_EDI + 0x20) = 0;
    }
  }
  return;
}

