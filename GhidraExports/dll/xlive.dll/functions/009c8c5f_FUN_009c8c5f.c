// FUN_009c8c5f at 009c8c5f

undefined4 FUN_009c8c5f(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    uVar1 = FUN_009c8bde(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((*(int *)(param_1 + 4) == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar1 = FUN_009c8a3e((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

