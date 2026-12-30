// FUN_004da920 at 004da920

void __fastcall FUN_004da920(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (uVar1 = 0, *(int *)(param_1 + 0x14) != 0)) {
    do {
      FUN_004de61e();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x14));
  }
  return;
}

