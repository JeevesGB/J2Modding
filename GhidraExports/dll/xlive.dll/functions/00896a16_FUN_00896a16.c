// FUN_00896a16 at 00896a16

void FUN_00896a16(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_00893208(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_008916fe(param_1);
  }
  return;
}

