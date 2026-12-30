// FUN_004c6332 at 004c6332

void FUN_004c6332(int param_1)

{
  int *piVar1;
  int unaff_EDI;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if (piVar1 != DAT_007a92a4) {
    piVar1[0x1c] = unaff_EDI;
    FUN_004c381a();
    if (unaff_EDI == 0) {
      DAT_00798808 = 0;
    }
    FUN_004c3dea();
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

