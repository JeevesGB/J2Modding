// FUN_004c8776 at 004c8776

void FUN_004c8776(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if (piVar1 != DAT_007a92a4) {
    piVar1[param_2 + 0x25] = param_3;
    FUN_004c381a();
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

