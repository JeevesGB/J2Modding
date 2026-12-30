// FUN_008d271e at 008d271e

undefined4 __thiscall FUN_008d271e(uint *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    param_1[2] = param_3;
    param_1[1] = param_2;
    *param_1 = *param_1 | 1;
    if ((*(byte *)(param_2 + 0x1a0) & 1) != 0) {
      param_1[3] = 0x1510f1;
    }
    if ((*(byte *)(param_2 + 0x1a0) & 4) != 0) {
      param_1[4] = 1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x800700aa;
    FUN_00538718(param_3,0x65b,0x800700aa,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  return uVar1;
}

