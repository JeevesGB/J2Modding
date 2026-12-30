// FUN_004539f9 at 004539f9

void FUN_004539f9(void)

{
  int in_EAX;
  int unaff_ESI;
  
  FUN_00453ba1();
  *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(in_EAX + 0x14);
  *(undefined4 *)(unaff_ESI + 0x18) = *(undefined4 *)(in_EAX + 0x18);
  *(undefined4 *)(unaff_ESI + 0x1c) = *(undefined4 *)(in_EAX + 0x1c);
  *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(in_EAX + 0x20);
  *(undefined4 *)(unaff_ESI + 0x24) = *(undefined4 *)(in_EAX + 0x24);
  *(undefined4 *)(unaff_ESI + 0x28) = *(undefined4 *)(in_EAX + 0x28);
  return;
}

