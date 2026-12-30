// FUN_004dc267 at 004dc267

void __fastcall FUN_004dc267(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_004db4c1(&local_8);
    if (iVar1 != 0) break;
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar1 = FUN_004df37a(local_8);
      if (iVar1 != 0) {
        FUN_004dbbd0();
        FUN_004daf7f();
      }
    }
  }
  return;
}

