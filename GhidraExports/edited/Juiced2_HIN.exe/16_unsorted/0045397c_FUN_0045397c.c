// FUN_0045397c at 0045397c

void FUN_0045397c(void)

{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  
  FUN_00453ba1();
  *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(in_EAX + 0x14);
  iVar1 = *(int *)(in_EAX + 0x18);
  *(int *)(unaff_ESI + 0x18) = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return;
}

