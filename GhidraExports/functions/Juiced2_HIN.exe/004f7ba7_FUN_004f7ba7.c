// FUN_004f7ba7 at 004f7ba7

void FUN_004f7ba7(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *in_stack_00000004;
  
  if (*(int *)(DAT_007992a8 + 0x18) == 2) {
    iVar1 = *(int *)(DAT_007992a4 + 4);
    iVar4 = 0;
    if (0 < iVar1) {
      piVar2 = (int *)(DAT_007992a4 + 0x14);
      iVar3 = iVar1;
      do {
        if (*piVar2 != 0) {
          iVar4 = iVar4 + 1;
        }
        piVar2 = piVar2 + 0x20;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if ((iVar4 == iVar1 + -1) && (iVar4 = 0, 0 < iVar1)) {
      iVar3 = 0;
      iVar1 = DAT_007992a4;
      do {
        if (*(int *)(iVar3 + iVar1 + 0x14) == 0) {
          FUN_004f6fc5(in_stack_00000004,(int *)(iVar3 + iVar1 + 8),0,0);
          iVar1 = DAT_007992a4;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x80;
      } while (iVar4 < *(int *)(iVar1 + 4));
    }
  }
  return;
}

