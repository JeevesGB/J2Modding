// FUN_004c871b at 004c871b

int FUN_004c871b(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_c;
  int local_8;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if (piVar1 == DAT_007a92a4) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[param_2 + 0x25];
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
  }
  return iVar2;
}

