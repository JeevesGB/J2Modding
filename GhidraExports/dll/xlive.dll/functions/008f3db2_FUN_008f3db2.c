// FUN_008f3db2 at 008f3db2

undefined4 __thiscall FUN_008f3db2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD dwErrCode;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return 0xffffffff;
  }
  iVar3 = FUN_008f21d7(param_2,param_3);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(iVar3 + 0x28);
  if (((uVar2 & 0x10000) != 0) && ((uVar2 & 0x800) != 0)) {
    dwErrCode = 0x2748;
    goto LAB_008f3e45;
  }
  uVar5 = *(undefined4 *)(param_4 + 4);
  uVar1 = *(undefined2 *)(param_4 + 2);
  iVar4 = FUN_008f8fcc(param_2,uVar5,uVar2 >> 8 & 1);
  if (iVar4 == 0) {
    if ((*(uint *)(iVar3 + 0x28) & 0x800) == 0) {
      iVar4 = FUN_00904034(iVar3,uVar5,uVar1);
LAB_008f3ec7:
      if (-1 < iVar4) {
        if (iVar4 == 0x103) {
          dwErrCode = 0x3e5;
        }
        else {
          dwErrCode = 0;
        }
        goto LAB_008f3e45;
      }
    }
    else if ((*(uint *)(iVar3 + 0x28) & 0x400000) == 0) {
      iVar4 = FUN_0090653e(iVar3,uVar5,uVar1,0);
      if (-1 < iVar4) {
        iVar4 = FUN_008f3169(iVar3,0x10,0);
        FUN_008f1bef(0xffffffff,0x40000);
        goto LAB_008f3ec7;
      }
    }
    else {
      iVar4 = FUN_0090653e(iVar3,uVar5,uVar1,0);
      if (-1 < iVar4) {
        iVar4 = -0x7ff8d8cd;
      }
    }
  }
  else {
    iVar4 = -0x7ff8d8af;
  }
  dwErrCode = FUN_005477a1(iVar4);
LAB_008f3e45:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10));
  if (dwErrCode == 0) {
    uVar5 = 0;
  }
  else {
    SetLastError(dwErrCode);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

