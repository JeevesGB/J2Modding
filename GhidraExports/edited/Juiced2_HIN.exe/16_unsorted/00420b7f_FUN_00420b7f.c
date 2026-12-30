// FUN_00420b7f at 00420b7f

void FUN_00420b7f(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(in_EAX + 0xec) = 0;
  *(undefined4 *)(in_EAX + 0xb0) = 0;
  *(undefined4 *)(in_EAX + 0x90) = 0x3f800000;
  *(undefined4 *)(in_EAX + 0xe0) = DAT_0078f290;
  *(undefined4 *)(in_EAX + 0xdc) = 0x3e4ccccd;
  iVar1 = *(int *)(iVar1 + 0x48);
  iVar2 = FUN_0040182e();
  if (iVar2 != 0) {
    FUN_00420333(iVar1,0,1,0);
  }
  FUN_00420f74();
  return;
}

