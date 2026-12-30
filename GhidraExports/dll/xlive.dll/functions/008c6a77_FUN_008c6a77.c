// FUN_008c6a77 at 008c6a77

undefined4 __fastcall FUN_008c6a77(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  if (param_1[7] == 0) {
    iVar1 = FUN_00543191(0x8c8);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_008c8636(*param_1);
    }
    param_1[7] = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
    }
    else {
      uVar2 = FUN_0094b454();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return uVar2;
}

