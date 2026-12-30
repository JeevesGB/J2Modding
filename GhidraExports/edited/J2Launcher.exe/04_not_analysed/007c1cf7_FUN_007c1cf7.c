// FUN_007c1cf7 at 007c1cf7

void FUN_007c1cf7(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_007c3ba5(param_1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0xe0);
    if (iVar1 != 0) {
      FUN_0076374b(iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0xf0);
    if (iVar1 != 0) {
      FUN_0076374b(iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0x114);
    if (iVar1 != 0) {
      FUN_0076374b(iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0x364);
    if (iVar1 != 0) {
      FUN_0076602c(iVar1,FUN_00764d66);
    }
    FUN_00764ae1(*(int *)(param_1 + 0x58) + 0x174);
    FUN_00764ae1(*(int *)(param_1 + 0x58) + 0x184);
    FUN_0076b8c7(*(undefined4 *)(param_1 + 0x58),0x388);
    FUN_0076374b(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}

