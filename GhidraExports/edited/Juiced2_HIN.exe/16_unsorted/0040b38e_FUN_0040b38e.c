// FUN_0040b38e at 0040b38e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b38e(int param_1,int param_2)

{
  int iVar1;
  int local_c [2];
  
  if ((_DAT_007dea88 & 1) == 0) {
    _DAT_007dea88 = _DAT_007dea88 | 1;
    DAT_007dea84 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_006daf28);
  }
  if (DAT_007dea84 == (int *)0x0) {
    FUN_005706a0(local_c);
    FUN_0042a213();
    if (local_c[0] != 0) {
      FUN_0056f0d0();
    }
  }
  (**(code **)(*DAT_007dea84 + 0x14))();
  do {
    iVar1 = *(int *)(param_1 + param_2 * 4);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 0x50))();
      if (iVar1 != 0) {
        (**(code **)(*DAT_007dea84 + 0x14))();
        FUN_004320d2();
        return;
      }
    }
    FUN_00639880();
    FUN_00639cb0();
    FUN_0056e6a0();
    FUN_0056ecf0(3.4028235e+38);
  } while( true );
}

