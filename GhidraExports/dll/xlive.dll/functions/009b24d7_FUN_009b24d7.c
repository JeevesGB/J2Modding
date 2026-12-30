// FUN_009b24d7 at 009b24d7

void __fastcall FUN_009b24d7(int param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004d4bd4(2,2,0xfe);
  *(int *)(param_1 + 0x80) = iVar1;
  if (iVar1 == -1) {
LAB_009b255c:
    DVar2 = GetLastError();
    FUN_009b114c(DVar2);
  }
  else {
    uStack_10 = 0;
    uStack_c = 0;
    _local_18 = CONCAT22(*(undefined2 *)(param_1 + 0x7c),2);
    local_14 = *(undefined4 *)(param_1 + 0x78);
    iVar1 = FUN_004d4c4e(iVar1,&local_18,0x10);
    if (iVar1 == -1) goto LAB_009b255c;
    local_1c = 1;
    iVar1 = FUN_004d4c16(*(undefined4 *)(param_1 + 0x80),0x8004667e,&local_1c);
    if (iVar1 != 0) {
      GetLastError();
      goto LAB_009b255c;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
    iVar1 = FUN_009b2362();
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
    if (-1 < iVar1) goto LAB_009b25a7;
  }
  if (*(int *)(param_1 + 0x80) != -1) {
    FUN_004d4bed(*(int *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  }
LAB_009b25a7:
  FUN_0045228a();
  return;
}

