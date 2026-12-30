// FUN_004f009e at 004f009e

undefined4 __thiscall FUN_004f009e(int *param_1,short *param_2,undefined4 param_3)

{
  HMODULE pHVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1[4] == 0) {
    uVar4 = 0x8004bb21;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
    if (((param_1[2] != 0) && (param_2 != (short *)0x0)) && (*param_2 != 0)) {
      pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
      uVar2 = 0;
      if (param_1[2] != 0) {
        piVar3 = (int *)(*param_1 + 4);
        do {
          if ((HMODULE)*piVar3 == pHVar1) {
            uVar4 = FUN_004f1fff(param_2,param_3);
            break;
          }
          uVar2 = uVar2 + 1;
          piVar3 = piVar3 + 0x85;
        } while (uVar2 < (uint)param_1[2]);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  }
  return uVar4;
}

