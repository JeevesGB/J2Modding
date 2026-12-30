// FUN_00846d43 at 00846d43

void __fastcall FUN_00846d43(int param_1)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2545;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffc4;
  ExceptionList = &local_c;
  if (param_1 == -4) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 8);
  }
  EnterCriticalSection(lpCriticalSection);
  iVar3 = *(int *)(param_1 + 0x34);
  local_4 = 0;
  while (iVar3 != 0) {
    uVar4 = *(int *)(param_1 + 0x34) + *(uint *)(param_1 + 0x30);
    if (uVar4 < *(uint *)(param_1 + 0x30)) {
      _invalid_parameter_noinfo();
    }
    uVar4 = uVar4 - 1;
    if ((*(int *)(param_1 + 0x34) + *(uint *)(param_1 + 0x30) < uVar4) ||
       (uVar4 < *(uint *)(param_1 + 0x30))) {
      _invalid_parameter_noinfo();
    }
    uVar5 = uVar4 >> 2;
    if ((uint)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34)) <= uVar4) {
      _invalid_parameter_noinfo();
    }
    if (*(uint *)(param_1 + 0x2c) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_1 + 0x2c);
    }
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x28) + uVar5 * 4) + (uVar4 & 3) * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(1);
    }
    if ((*(int *)(param_1 + 0x34) != 0) &&
       (iVar3 = *(int *)(param_1 + 0x34) + -1, *(int *)(param_1 + 0x34) = iVar3, iVar3 == 0)) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x34);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  local_4 = local_4 & 0xffffff00;
  FUN_00845e05(uVar2);
  FUN_00845b6b();
  ExceptionList = local_c;
  return;
}

