// FUN_004c3d88 at 004c3d88

undefined4 FUN_004c3d88(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  puVar2 = DAT_007a92a0;
  while( true ) {
    if (puVar2 == DAT_007a92a4) {
      if (local_c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
      }
      return 0xffffffff;
    }
    if (puVar2[0x16] == param_1) break;
    puVar2 = puVar2 + 0x9df;
  }
  uVar1 = *puVar2;
  if (local_c == 0) {
    return uVar1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  return uVar1;
}

