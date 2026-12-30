// FUN_008322ce at 008322ce

undefined4 FUN_008322ce(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 != 0) {
    FUN_0076374b(iVar2);
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 != 0) {
    FUN_0076374b(iVar1);
  }
  FUN_0076374b(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}

