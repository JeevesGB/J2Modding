// FUN_009b1868 at 009b1868

void __thiscall FUN_009b1868(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_009b1596();
  }
  else {
    FUN_009b5cb5(param_2);
    *(int *)(param_1 + 0x118) = 0;
  }
  *(undefined4 *)(param_1 + 0x114) = 0;
  return;
}

