// FUN_004c62cc at 004c62cc

undefined4 FUN_004c62cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  iVar2 = DAT_007a92f8;
  while( true ) {
    if (iVar2 == DAT_007a92fc) {
      if (local_c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
      }
      return 1;
    }
    if (*(int *)(iVar2 + 8) == param_1) break;
    iVar2 = iVar2 + 0xb8;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xac);
  if (local_c == 0) {
    return uVar1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  return uVar1;
}

