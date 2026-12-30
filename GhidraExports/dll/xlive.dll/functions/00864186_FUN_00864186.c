// FUN_00864186 at 00864186

int __thiscall
FUN_00864186(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  code *pcVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar3;
  int iVar4;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4956;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  if (param_1 == (int *)0xfffffff8) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 3);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  DVar3 = GetTickCount();
  if ((param_1[0x15] != 0) && (DVar3 - param_1[0x15] < 30000)) {
    iVar4 = (**(code **)(*param_1 + 0x18))(param_2,param_3,param_4,param_5);
    FUN_00845b6b();
    ExceptionList = (void *)0x1;
    return iVar4;
  }
  if (param_6 != 0) {
    FUN_00864853(local_18,&param_6);
  }
  if (param_1[0x14] == 0) {
    pcVar1 = *(code **)(*param_1 + 0x10);
    param_1[0x14] = 1;
    iVar4 = (*pcVar1)(uVar2);
    if (iVar4 < 0) {
      FUN_00863a71(iVar4);
      FUN_00845b6b();
      ExceptionList = local_c;
      return iVar4;
    }
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return 0x540002;
}

