// FUN_00884e38 at 00884e38

void FUN_00884e38(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    FUN_00884771(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1d) {
    FUN_00884bc7(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xb) {
    FUN_00884bf1(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087fe16(param_1);
  }
  return;
}

