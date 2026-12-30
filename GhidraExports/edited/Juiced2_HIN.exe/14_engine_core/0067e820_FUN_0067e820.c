// FUN_0067e820 at 0067e820

void FUN_0067e820(void)

{
  int *unaff_ESI;
  
  EnterCriticalSection((LPCRITICAL_SECTION)unaff_ESI[4]);
  FUN_005cf250(unaff_ESI);
  FUN_005cf250(unaff_ESI);
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)unaff_ESI[4]);
  return;
}

