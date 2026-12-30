// FUN_006abe42 at 006abe42

bool __fastcall FUN_006abe42(int param_1)

{
  BOOL BVar1;
  
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return BVar1 != 0;
}

