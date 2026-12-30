// FUN_004dd091 at 004dd091

undefined4 __thiscall FUN_004dd091(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  uVar2 = FUN_004ddbbf(param_2);
  if ((int)uVar2 == 1) {
    uVar1 = **(undefined4 **)(*param_1 + (int)((ulonglong)uVar2 >> 0x20) * 4);
  }
  else {
    uVar1 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return uVar1;
}

