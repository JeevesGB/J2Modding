// FUN_004dada8 at 004dada8

bool __fastcall FUN_004dada8(int param_1)

{
  BOOL BVar1;
  
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return BVar1 != 0;
}

