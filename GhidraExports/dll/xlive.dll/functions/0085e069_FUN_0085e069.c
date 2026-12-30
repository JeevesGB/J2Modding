// FUN_0085e069 at 0085e069

/* WARNING: Removing unreachable block (ram,0x0085e141) */

void __fastcall FUN_0085e069(int param_1)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION p_Var3;
  uint uVar4;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3482;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  if (param_1 == -200) {
    p_Var3 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var3 = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  EnterCriticalSection(p_Var3);
  local_10 = 1;
  piVar1 = *(int **)(param_1 + 0x38);
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x3c,uVar2);
  }
  piVar1 = *(int **)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x6c);
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  FUN_0084156d();
  FUN_0084156d();
  uVar2 = *(uint *)(param_1 + 0xb8);
  if (*(int *)(param_1 + 0xbc) + uVar2 < uVar2) {
    _invalid_parameter_noinfo();
  }
  while( true ) {
    uVar4 = *(int *)(param_1 + 0xbc) + *(uint *)(param_1 + 0xb8);
    if (uVar4 < *(uint *)(param_1 + 0xb8)) {
      _invalid_parameter_noinfo();
    }
    if (uVar2 == uVar4) break;
    if ((uint)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8)) <= uVar2) {
      _invalid_parameter_noinfo();
    }
    uVar4 = uVar2;
    if (*(uint *)(param_1 + 0xb4) <= uVar2) {
      uVar4 = uVar2 - *(uint *)(param_1 + 0xb4);
    }
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xb0) + uVar4 * 4) + 4) + 0x10))(0x570);
    if ((uint)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8)) <= uVar2) {
      _invalid_parameter_noinfo();
    }
    uVar2 = uVar2 + 1;
  }
  FUN_0084156d();
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0x60) = 5;
  do {
    if (param_1 == -200) {
      p_Var3 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var3 = (LPCRITICAL_SECTION)(param_1 + 0xcc);
    }
    LeaveCriticalSection(p_Var3);
    local_10 = local_10 + -1;
  } while (0 < local_10);
  ExceptionList = local_c;
  return;
}

