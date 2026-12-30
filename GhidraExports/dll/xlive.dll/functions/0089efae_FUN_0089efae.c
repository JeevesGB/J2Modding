// FUN_0089efae at 0089efae

undefined4 FUN_0089efae(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    uVar1 = FUN_0089eeb1(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((*(int *)(param_1 + 4) == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar1 = FUN_0089ede7((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

