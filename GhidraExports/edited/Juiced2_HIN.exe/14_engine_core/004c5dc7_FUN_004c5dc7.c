// FUN_004c5dc7 at 004c5dc7

bool FUN_004c5dc7(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if (piVar1 == DAT_007a92a4) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    bVar3 = false;
  }
  else {
    iVar2 = FUN_004c6fea((uint)*(ushort *)(piVar1 + 1));
    bVar3 = iVar2 != 0;
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return bVar3;
}

