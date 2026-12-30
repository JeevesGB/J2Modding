// FUN_009340b9 at 009340b9

undefined4 FUN_009340b9(void)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 4) + in_EAX <= *(int *)(unaff_ESI + 8)) {
    return 0;
  }
  if (in_EAX < 0x40) {
    in_EAX = 0x40;
  }
  iVar1 = FUN_00936e58(*(undefined4 *)(unaff_ESI + 0xc),(*(int *)(unaff_ESI + 8) + in_EAX) * 8);
  if (iVar1 != 0) {
    *(int *)(unaff_ESI + 0xc) = iVar1;
    iVar1 = FUN_00936e58(*(undefined4 *)(unaff_ESI + 0x10),*(int *)(unaff_ESI + 8) + in_EAX);
    if (iVar1 != 0) {
      *(int *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + in_EAX;
      *(int *)(unaff_ESI + 0x10) = iVar1;
      return 0;
    }
  }
  return 0xfffffff8;
}

