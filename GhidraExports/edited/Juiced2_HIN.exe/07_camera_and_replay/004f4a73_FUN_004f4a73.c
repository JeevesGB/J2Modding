// FUN_004f4a73 at 004f4a73

void FUN_004f4a73(void)

{
  int in_EAX;
  int iVar1;
  
  *(undefined4 *)(in_EAX + 0x1370) = 0;
  *(undefined4 *)(in_EAX + 0x1374) = 0;
  DAT_007992b4 = in_EAX + 0x4c;
  DAT_007992a8 = in_EAX;
  FUN_004f4b92();
  iVar1 = 8;
  do {
    FUN_004f6ed4();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

