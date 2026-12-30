// FUN_0056e1b0 at 0056e1b0

void FUN_0056e1b0(void)

{
  int *unaff_ESI;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*unaff_ESI + 4) = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

