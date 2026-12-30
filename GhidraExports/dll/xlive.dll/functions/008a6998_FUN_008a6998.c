// FUN_008a6998 at 008a6998

undefined4 FUN_008a6998(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 4) == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    uVar1 = FUN_008b5456(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if (*(int *)(param_1 + 4) == 0x7df) {
    uVar1 = FUN_008b5473(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

