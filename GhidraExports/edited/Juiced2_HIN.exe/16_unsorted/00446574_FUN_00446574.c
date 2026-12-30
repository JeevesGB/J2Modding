// FUN_00446574 at 00446574

void FUN_00446574(void)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x14) == 0) {
    if ((*(int *)(unaff_ESI + 0x20) != 0) || (*(int *)(unaff_ESI + 0x10) == 0)) {
      *(undefined4 *)(unaff_ESI + 0x28) = 1;
      return;
    }
    iVar2 = FUN_00446536();
    uVar1 = (uint)(iVar2 != 0);
  }
  *(uint *)(unaff_ESI + 0x28) = uVar1;
  return;
}

