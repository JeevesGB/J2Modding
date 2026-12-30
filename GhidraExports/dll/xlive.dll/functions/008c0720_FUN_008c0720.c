// FUN_008c0720 at 008c0720

void __fastcall FUN_008c0720(int param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_008c0707();
    if (iVar1 == 0) break;
    FUN_005431b5(iVar1);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}

