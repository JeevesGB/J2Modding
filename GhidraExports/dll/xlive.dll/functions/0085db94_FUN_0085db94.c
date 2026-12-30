// FUN_0085db94 at 0085db94

uint __thiscall FUN_0085db94(int *param_1,uint param_2)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d43c9;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffdc;
  ExceptionList = &local_c;
  if (param_1 == (int *)0xffffff38) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x33);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      param_2 = param_2 & 0xffff | 0x80070000;
    }
    FUN_00845b6b();
    ExceptionList = local_c;
    return param_2;
  }
  if (param_1[0x24] == 0) {
    param_1[0x18] = 3;
    param_1[7] = 1;
  }
  else {
    iVar2 = FUN_0085b6aa(param_1[0x24],param_1 + 0x19);
    if (iVar2 < 0) {
      FUN_00845b6b();
      ExceptionList = local_c;
      return 0x8007000e;
    }
    param_1[0x18] = 2;
    FUN_0085d3e6(uVar1);
    (**(code **)*param_1)(&DAT_004365b0);
    uVar1 = (**(code **)(*(int *)param_1[0xe] + 0xc))
                      (*(undefined4 *)(param_1[0x1a] + 0xc),*(undefined4 *)(param_1[0x1a] + 4),
                       param_1 + 1,FUN_0085d496);
    if ((int)uVar1 < 0) {
      (**(code **)(*param_1 + 4))(&DAT_004365b0);
      FUN_00845b6b();
      ExceptionList = (void *)0x1;
      return uVar1;
    }
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return 0;
}

