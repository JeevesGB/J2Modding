// FUN_008f4f33 at 008f4f33

undefined4 __thiscall
FUN_008f4f33(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined4 *param_6,undefined4 param_7,int param_8,undefined4 param_9,
            undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint extraout_ECX;
  DWORD dwErrCode;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    dwErrCode = 0x276d;
    goto LAB_008f4f5c;
  }
  iVar2 = FUN_008f21d7(param_2,param_3);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  local_14 = param_5 & 0xffff;
  local_1c = param_10;
  local_18 = param_4;
  local_10 = FUN_008f1ad0(param_4,param_5);
  uVar1 = *(uint *)(iVar2 + 0x28);
  if (((uVar1 & 0x800) == 0) && (param_8 != 0)) {
    iVar4 = *(int *)(param_8 + 4);
    if ((((iVar4 == 0) || (*(short *)(param_8 + 2) == 0)) ||
        (((char)iVar4 == '\x7f' && (iVar4 != 0x100007f)))) || (iVar3 = FUN_008f388b(), iVar3 != 0))
    {
      dwErrCode = 0x2741;
    }
    else {
      if ((iVar4 != -1) || ((uVar1 & 0x200000) != 0)) {
        if (((uVar1 & 0x8000) != 0) ||
           (iVar4 = FUN_008f2813(iVar2,extraout_ECX & 0xffff0000), -1 < iVar4)) {
          local_c = param_8;
          goto LAB_008f501d;
        }
        goto LAB_008f5047;
      }
      dwErrCode = 0x271d;
    }
  }
  else {
    local_c = 0;
LAB_008f501d:
    iVar4 = FUN_008f498b(iVar2,local_20);
    if (iVar4 < 0) {
LAB_008f5047:
      dwErrCode = FUN_005477a1(iVar4);
    }
    else if (iVar4 == 0x103) {
      dwErrCode = 0x3e5;
    }
    else {
      *param_6 = local_10;
      dwErrCode = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x10));
  if (dwErrCode == 0) {
    return 0;
  }
LAB_008f4f5c:
  SetLastError(dwErrCode);
  return 0xffffffff;
}

