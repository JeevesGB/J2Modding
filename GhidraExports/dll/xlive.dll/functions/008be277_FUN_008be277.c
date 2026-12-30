// FUN_008be277 at 008be277

void FUN_008be277(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    FUN_008c1587(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7df) {
    FUN_008c15df(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_008c16d3(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e8) {
    FUN_008c16f8(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    FUN_008c1667(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087a61e(param_1);
  }
  return;
}

