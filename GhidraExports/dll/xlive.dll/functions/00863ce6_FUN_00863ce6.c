// FUN_00863ce6 at 00863ce6

int __fastcall FUN_00863ce6(int *param_1)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2a9f;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe0;
  ExceptionList = &local_c;
  if (param_1 == (int *)0xfffffff8) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 3);
  }
  EnterCriticalSection(lpCriticalSection);
  iVar3 = param_1[0x14];
  local_4 = 0;
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      iVar3 = (**(code **)(*param_1 + 0x14))(uVar1);
      if (iVar3 < 0) {
        FUN_00863a71(iVar3);
        FUN_00845b6b();
        ExceptionList = local_c;
        return iVar3;
      }
      if (iVar3 != 0x540002) {
        FUN_00863bb1();
      }
    }
    else {
      if (iVar3 != 2) {
        FUN_00845b6b();
        ExceptionList = local_c;
        return -0x7fafffee;
      }
      DVar2 = GetTickCount();
      if (59999 < DVar2 - param_1[0x16]) {
        iVar3 = FUN_00863b87();
        if (iVar3 < 0) {
          FUN_00845b6b();
          ExceptionList = local_c;
          return iVar3;
        }
      }
    }
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return 0;
}

