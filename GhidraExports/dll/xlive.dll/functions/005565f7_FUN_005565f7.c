// FUN_005565f7 at 005565f7

DWORD FUN_005565f7(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  DWORD local_8;
  
  local_8 = 0x5565fe;
  iVar3 = FUN_00543191();
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00556088();
  }
  DAT_00a71138 = iVar3;
  if (iVar3 == 0) {
    return 0x8007000e;
  }
  local_10 = 0x20001;
  local_c = iVar3;
  FUN_00547751(iVar3,1,0);
  local_8 = FUN_0054752a(&LAB_00556563,iVar3,&local_10,iVar3 + 0x14);
  if (-1 < (int)local_8) {
    DAT_00a71140 = 1;
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,
                          "Local\\edb4d4fa-d87e-4df7-a965-62806401213e");
    DVar2 = GetLastError();
    if (pvVar1 == (HANDLE)0x0) {
      if ((DVar2 != 5) && (local_8 = DVar2, 0 < (int)DVar2)) {
        local_8 = DVar2 & 0xffff | 0x80070000;
      }
    }
    else {
      *(HANDLE *)(iVar3 + 4) = pvVar1;
    }
  }
  return local_8;
}

