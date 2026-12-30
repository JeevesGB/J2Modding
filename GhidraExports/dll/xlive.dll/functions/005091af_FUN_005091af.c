// FUN_005091af at 005091af

void FUN_005091af(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f010);
  uVar1 = -(uint)((undefined4 **)DAT_00a6f008 != &DAT_00a6f008) & (uint)DAT_00a6f008;
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = uVar1 - 4;
  }
  for (; iVar2 != 0; iVar2 = FUN_00508f21(iVar2)) {
    FUN_00508cbe(param_1,param_2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f010);
  return;
}

