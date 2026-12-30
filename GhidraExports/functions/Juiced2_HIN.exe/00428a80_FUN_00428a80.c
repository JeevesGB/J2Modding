// FUN_00428a80 at 00428a80

void FUN_00428a80(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x14) = 0;
  uVar2 = DAT_0078f290;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  iVar1 = *(int *)(DAT_007a08e8 + 0x3dc);
  *(undefined4 *)(iVar1 + 0xe0) = uVar2;
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xdc) = 0x3e4ccccd;
  return;
}

