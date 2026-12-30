// FUN_008f29b5 at 008f29b5

undefined4 __thiscall FUN_008f29b5(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  DWORD dwErrCode;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return 0xffffffff;
  }
  iVar2 = FUN_008f21d7(param_2,param_3);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar1 = *(uint *)(iVar2 + 0x28);
  if ((uVar1 & 0x800) != 0) {
    if ((uVar1 & 0x10000) != 0) {
      dwErrCode = 0x2748;
      goto LAB_008f2a42;
    }
    if ((uVar1 & 0x8000) != 0) {
      iVar3 = FUN_009054f0(iVar2,param_4);
      if (iVar3 < 0) {
        dwErrCode = FUN_005477a1(iVar3);
      }
      else if (iVar3 == 0x103) {
        dwErrCode = 0x3e5;
      }
      else {
        dwErrCode = 0;
      }
      goto LAB_008f2a42;
    }
  }
  dwErrCode = 0x2726;
LAB_008f2a42:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x10));
  if (dwErrCode != 0) {
    SetLastError(dwErrCode);
    return 0xffffffff;
  }
  return 0;
}

