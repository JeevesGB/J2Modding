// Ordinal_477 at 004fef68

void Ordinal_477(void)

{
  int iVar1;
  
                    /* 0xfef68  477   */
  iVar1 = FUN_005388b3(1);
  if (-1 < iVar1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
    memset(&DAT_00a6e320,0,0x9c);
    memset(&DAT_00a6e3d0,0,0xb0);
    DAT_00a6e3d0 = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  }
  return;
}

