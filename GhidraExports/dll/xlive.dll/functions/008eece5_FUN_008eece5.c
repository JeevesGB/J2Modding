// FUN_008eece5 at 008eece5

void __thiscall FUN_008eece5(int param_1,int param_2)

{
  FUN_008f0cd4(param_1);
  if ((param_2 != 0) != (*(int *)(param_1 + 100) != 0)) {
    *(int *)(param_1 + 100) = param_2;
    if (param_2 == 0) {
      FUN_008f142c(param_1 + 0x34);
      FUN_008f142c(param_1 + 0x4c);
    }
    else {
      if (0 < *(int *)(param_1 + 0x78)) {
        FUN_008f13cf(param_1 + 0x34,0,0);
      }
      FUN_008f13cf(param_1 + 0x4c,0,0);
    }
  }
  FUN_008f15a5();
  return;
}

