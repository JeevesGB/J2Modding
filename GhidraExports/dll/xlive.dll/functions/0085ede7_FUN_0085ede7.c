// FUN_0085ede7 at 0085ede7

void __thiscall FUN_0085ede7(int param_1,undefined4 param_2)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d298c;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if (param_1 == -200) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  EnterCriticalSection(lpCriticalSection);
  iVar2 = *(int *)(param_1 + 0x60);
  local_4 = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (iVar2 == 1) {
    iVar2 = FUN_0085db94(0,param_2);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 4) {
        FUN_0085eb84(0,param_2);
      }
      goto LAB_0085ee96;
    }
    iVar2 = FUN_0085e90c(0,param_2);
  }
  if (iVar2 < 0) {
    FUN_0085e1fd(uVar1);
  }
LAB_0085ee96:
  FUN_00845b6b();
  ExceptionList = local_c;
  return;
}

