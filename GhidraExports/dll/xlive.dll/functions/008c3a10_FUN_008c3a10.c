// FUN_008c3a10 at 008c3a10

void __thiscall FUN_008c3a10(int param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)(param_2 + 4) == 0x8000002) {
    FUN_0093accb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(DAT_00a7b3a0 + 0x58));
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

