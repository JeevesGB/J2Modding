// FUN_008d084a at 008d084a

undefined4 FUN_008d084a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_008d0326();
  }
  else if (iVar1 == 0xe) {
    if (**(int **)(param_1 + 0x10) == 1) {
      uVar2 = FUN_008d0194((*(int **)(param_1 + 0x10))[1],param_1 + 8);
    }
    else {
      uVar2 = FUN_008d07c3(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
  }
  else if (iVar1 == 0x1e) {
    uVar2 = FUN_008d07eb(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1d) {
    uVar2 = FUN_008d02eb(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

