// FUN_004ddbff at 004ddbff

undefined4 __thiscall FUN_004ddbff(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  uVar2 = FUN_004ddbbf(param_2);
  if ((int)uVar2 == 1) {
    uVar1 = *(undefined4 *)(*(int *)(*param_1 + (int)((ulonglong)uVar2 >> 0x20) * 4) + 0x10);
  }
  else {
    uVar1 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return uVar1;
}

