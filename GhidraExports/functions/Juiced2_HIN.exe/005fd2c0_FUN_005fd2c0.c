// FUN_005fd2c0 at 005fd2c0

void FUN_005fd2c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 8);
  iVar2 = *(int *)(iVar1 + 0x20);
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x90) = 0x3f800000;
  iVar3 = *(int *)(iVar1 + 0x24);
  *(undefined4 *)(iVar2 + 0x90) = 0x3f800000;
  iVar2 = *(int *)(iVar1 + 0x28);
  *(undefined4 *)(iVar3 + 0x90) = 0x3f800000;
  iVar3 = *(int *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar2 + 0x90) = 0x3f800000;
  iVar1 = *(int *)(iVar1 + 0x30);
  *(undefined4 *)(iVar3 + 0x90) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x90) = 0x3f800000;
  return;
}

