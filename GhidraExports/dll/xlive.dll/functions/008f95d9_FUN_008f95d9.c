// FUN_008f95d9 at 008f95d9

void __thiscall FUN_008f95d9(int *param_1,int param_2)

{
  uint uVar1;
  
  (**(code **)(*param_1 + 0x44))(param_2);
  if ((param_2 != 0) && ((param_1[1] & 0x200000U) != 0)) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      FUN_008f8c9f(uVar1,0);
    } while (uVar1 < 4);
  }
  return;
}

