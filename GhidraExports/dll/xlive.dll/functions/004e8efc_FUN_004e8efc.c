// FUN_004e8efc at 004e8efc

void FUN_004e8efc(HANDLE param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  _WIN32_FIND_DATAW local_258;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  DVar4 = 0;
  bVar1 = false;
  memset(&local_258,0,0x250);
  uVar5 = extraout_var;
  do {
    if (bVar1) break;
    BVar2 = FindNextFileW(param_1,&local_258);
    if (BVar2 == 0) {
      DVar4 = GetLastError();
      if (0 < (int)DVar4) {
        DVar4 = DVar4 & 0xffff | 0x80070000;
      }
    }
    else {
      iVar3 = FUN_004e8c2f(&local_258,param_2);
      if (iVar3 != 0) {
        DVar4 = FID_conflict__StringCchCopyW_12(param_3,0x104,local_258.cFileName);
        if ((int)DVar4 < 0) break;
        bVar1 = true;
      }
    }
  } while (-1 < (int)DVar4);
  FUN_0045228a(uVar5);
  return;
}

