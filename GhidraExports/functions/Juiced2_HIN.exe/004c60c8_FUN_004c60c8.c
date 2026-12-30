// FUN_004c60c8 at 004c60c8

undefined4 FUN_004c60c8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  iVar1 = FUN_00516b31(-1);
  uVar2 = DAT_00798808;
  if ((*(int *)(iVar1 + 0x960) == 0) || (DAT_007a946c != 4)) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
  }
  else {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    uVar2 = 1;
  }
  return uVar2;
}

