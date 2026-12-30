// FUN_009af450 at 009af450

LONG * __fastcall FUN_009af450(int param_1)

{
  LONG *lpAddend;
  
  lpAddend = *(LONG **)(param_1 + 0x40);
  if (lpAddend != (LONG *)0x0) {
    InterlockedIncrement(lpAddend);
  }
  return lpAddend;
}

