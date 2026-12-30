// FUN_00922620 at 00922620

void __thiscall FUN_00922620(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    piVar1 = (int *)(param_2 + 8);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (param_3 != 0)) &&
       ((((byte)DAT_00ab60b0 & 1) == 0 ||
        ((*(int *)(param_2 + 0x2c) != DAT_00ab60b4 &&
         (*(int *)(param_2 + 0x2c) != DAT_00ab60b4 + -1)))))) {
      FUN_00921f93(param_2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    return;
  }
  return;
}

