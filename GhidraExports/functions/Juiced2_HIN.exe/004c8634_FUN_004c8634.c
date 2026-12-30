// FUN_004c8634 at 004c8634

void FUN_004c8634(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *local_c;
  int local_8;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if (piVar1 != DAT_007a92a4) {
    piVar1[0x24] = param_2;
    FUN_004c381a();
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

