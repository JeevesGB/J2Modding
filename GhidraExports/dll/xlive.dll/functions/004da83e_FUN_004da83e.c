// FUN_004da83e at 004da83e

void __fastcall FUN_004da83e(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      FUN_004de298();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x14));
  }
  return;
}

