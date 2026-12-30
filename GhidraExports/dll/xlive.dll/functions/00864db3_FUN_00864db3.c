// FUN_00864db3 at 00864db3

undefined4 __fastcall FUN_00864db3(int param_1)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  int local_20;
  int local_1c;
  undefined **local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d43c9;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffdc;
  ExceptionList = &local_c;
  local_14 = param_1 + 0x40;
  local_18 = LockRef::vftable;
  if (local_14 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x44);
  }
  EnterCriticalSection(lpCriticalSection);
  local_10 = 1;
  local_4 = 0;
  iVar2 = Ordinal_651(*(undefined4 *)(param_1 + 0x8c),0,&local_20,&local_1c);
  if (iVar2 != 0) {
    if (local_20 == 9) {
      *(bool *)(param_1 + 0x90) = local_1c != 0;
    }
    else if (local_20 == 10) {
      *(undefined1 *)(param_1 + 0x91) = 1;
    }
    if ((*(char *)(param_1 + 0x90) == '\0') && (*(char *)(param_1 + 0x91) != '\0')) {
      FUN_00864ad9(uVar1);
      *(undefined1 *)(param_1 + 0x91) = 0;
    }
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return 0x540002;
}

