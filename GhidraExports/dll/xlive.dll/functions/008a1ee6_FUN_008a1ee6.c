// FUN_008a1ee6 at 008a1ee6

void __fastcall FUN_008a1ee6(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (uVar1 = 0, *(int *)(param_1 + 8) != 0)) {
    do {
      FUN_008a1dd2();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}

