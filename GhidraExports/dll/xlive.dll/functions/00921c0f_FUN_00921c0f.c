// FUN_00921c0f at 00921c0f

void __thiscall FUN_00921c0f(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    *(undefined4 *)(param_2 + 0x2c) = DAT_00ab60b4;
    FUN_00921ccd(param_2);
    piVar1 = (int *)(param_1 + 0x4c);
    if (*piVar1 == 0) {
      *(int *)(param_1 + 0x48) = param_2;
    }
    else {
      *(int *)(*piVar1 + 0x44) = param_2;
      *(int *)(param_2 + 0x48) = *piVar1;
    }
    *piVar1 = param_2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  }
  return;
}

