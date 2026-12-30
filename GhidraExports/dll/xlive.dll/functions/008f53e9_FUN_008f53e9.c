// FUN_008f53e9 at 008f53e9

undefined4 __thiscall FUN_008f53e9(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD dwErrCode;
  DWORD local_10;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return 0xffffffff;
  }
  iVar3 = FUN_008f21d7(param_2,param_3);
  if (iVar3 == 0) {
    uVar4 = 0x80072736;
LAB_008f5436:
    dwErrCode = FUN_005477a1(uVar4);
    if (dwErrCode != 0) {
      SetLastError(dwErrCode);
      return 0xffffffff;
    }
  }
  else {
    piVar1 = (int *)(iVar3 + 0x2c);
    if ((int *)*piVar1 != piVar1) {
      local_10 = 0;
      FUN_008f0cd4(param_1);
      FUN_008f1bef(0xbfffffff,0x40000000);
      *(undefined4 *)(iVar3 + 0x54) = 0x80072736;
      FUN_008f30c1(0x43b,1);
      FUN_008f15a5();
      param_2 = 10000;
      do {
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10));
        local_10 = local_10 + 10;
        Sleep(local_10);
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10));
        if ((int *)*piVar1 == piVar1) break;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      if (param_2 == 0) {
        uVar4 = 0x8007274c;
        goto LAB_008f5436;
      }
    }
    iVar2 = *(int *)(iVar3 + 0x60);
    FUN_008f0cd4(param_1);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    *(undefined4 *)(iVar3 + 100) = 0;
    FUN_008f21a1(iVar3);
    FUN_008f1bef(0xfffffdff,0);
    if ((*(uint *)(iVar3 + 0x28) & 0x8000000) == 0) {
      FUN_008f1bef(0xfbffffff,0);
      FUN_008f506c(iVar3,0,0);
    }
    else {
      FUN_008f2260(iVar3);
    }
    FUN_008f15a5();
    if (iVar2 != 0) {
      FUN_008caa29(iVar2);
    }
  }
  return 0;
}

