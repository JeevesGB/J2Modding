// FUN_008f22cf at 008f22cf

undefined4 __thiscall FUN_008f22cf(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD dwErrCode;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return 0xffffffff;
  }
  iVar1 = FUN_008f21d7(param_2,param_3);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    uVar3 = 0x4000;
  }
  else if (param_4 == 1) {
    uVar3 = 0x2000;
  }
  else {
    uVar3 = 0x6000;
  }
  if ((*(uint *)(iVar1 + 0x28) & 0x800) == 0) {
    iVar2 = FUN_00903a3d(iVar1,uVar3);
  }
  else {
    if ((*(uint *)(iVar1 + 0x28) & 0x10000) == 0) {
      dwErrCode = 0x2749;
      goto LAB_008f237a;
    }
    iVar2 = FUN_00905b6a(iVar1,uVar3,1);
  }
  if (iVar2 < 0) {
    dwErrCode = FUN_005477a1(iVar2);
  }
  else if (iVar2 == 0x103) {
    dwErrCode = 0x3e5;
  }
  else {
    dwErrCode = 0;
  }
LAB_008f237a:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
  if (dwErrCode != 0) {
    SetLastError(dwErrCode);
    return 0xffffffff;
  }
  return 0;
}

