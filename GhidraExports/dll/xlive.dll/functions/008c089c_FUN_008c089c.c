// FUN_008c089c at 008c089c

void __fastcall FUN_008c089c(int param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_008c0707();
    if (iVar1 == 0) break;
    FUN_005431b5(iVar1);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

