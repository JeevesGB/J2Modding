// thunk_FUN_005565f7 at 00556624

DWORD thunk_FUN_005565f7(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uStack_10;
  int iStack_c;
  DWORD DStack_8;
  
  DStack_8 = 0x5565fe;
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
  uStack_10 = 0x20001;
  iStack_c = iVar3;
  FUN_00547751(iVar3,1,0);
  DStack_8 = FUN_0054752a(&LAB_00556563,iVar3,&uStack_10,iVar3 + 0x14);
  if (-1 < (int)DStack_8) {
    DAT_00a71140 = 1;
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,
                          "Local\\edb4d4fa-d87e-4df7-a965-62806401213e");
    DVar2 = GetLastError();
    if (pvVar1 == (HANDLE)0x0) {
      if ((DVar2 != 5) && (DStack_8 = DVar2, 0 < (int)DVar2)) {
        DStack_8 = DVar2 & 0xffff | 0x80070000;
      }
    }
    else {
      *(HANDLE *)(iVar3 + 4) = pvVar1;
    }
  }
  return DStack_8;
}

