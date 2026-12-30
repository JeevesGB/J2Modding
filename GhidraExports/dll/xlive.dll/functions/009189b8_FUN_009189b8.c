// FUN_009189b8 at 009189b8

void FUN_009189b8(int param_1)

{
  if (*(int *)(param_1 + 4) == 0x7df) {
    FUN_009168b3(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (*(int *)(param_1 + 4) == 0x7e0) {
    FUN_00917c5a(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_009123d9(param_1);
  }
  return;
}

