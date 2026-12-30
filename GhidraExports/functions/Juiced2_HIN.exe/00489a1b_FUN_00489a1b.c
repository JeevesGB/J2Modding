// FUN_00489a1b at 00489a1b

undefined4 FUN_00489a1b(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x14) + 0x1b4);
  if (((iVar1 == 1) || (iVar1 - 3U < 2)) && (*(int *)(*(int *)(in_EAX + 0x14) + 0x1c0) == 0)) {
    return 1;
  }
  return 0;
}

