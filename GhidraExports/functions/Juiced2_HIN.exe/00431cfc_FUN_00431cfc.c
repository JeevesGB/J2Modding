// FUN_00431cfc at 00431cfc

void FUN_00431cfc(void)

{
  int iVar1;
  int in_EAX;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EDI + 4);
  *(int *)(in_EAX + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_0042a1cc();
  }
  iVar1 = *(int *)(unaff_EDI + 8);
  *(int *)(in_EAX + 8) = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(unaff_EDI + 0xc);
  *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(unaff_EDI + 0x10);
  *(undefined4 *)(in_EAX + 0x14) = *(undefined4 *)(unaff_EDI + 0x14);
  *(undefined4 *)(in_EAX + 0x1c) = *(undefined4 *)(unaff_EDI + 0x1c);
  *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)(unaff_EDI + 0x20);
  *(undefined4 *)(in_EAX + 0x24) = *(undefined4 *)(unaff_EDI + 0x24);
  return;
}

