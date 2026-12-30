// FUN_00902ceb at 00902ceb

void __fastcall FUN_00902ceb(int *param_1)

{
  FUN_008f0cd4(param_1);
  if ((param_1[1] & 0x40000U) != 0) {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x1c))();
  }
  FUN_008f15a5();
  return;
}

