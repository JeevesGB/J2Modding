// FUN_0085eb84 at 0085eb84

/* WARNING: Removing unreachable block (ram,0x0085ec29) */
/* WARNING: Removing unreachable block (ram,0x0085ed54) */

uint __thiscall FUN_0085eb84(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  LPCRITICAL_SECTION p_Var3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d44b8;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  if (param_1 == -200) {
    p_Var3 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var3 = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  EnterCriticalSection(p_Var3);
  local_10 = 1;
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x60) = 3;
  if (param_2 == 0) {
    uVar5 = *(uint *)(param_1 + 0xb8);
    if (*(int *)(param_1 + 0xbc) + uVar5 < uVar5) {
      _invalid_parameter_noinfo();
    }
    while( true ) {
      uVar6 = *(int *)(param_1 + 0xbc) + *(uint *)(param_1 + 0xb8);
      if (uVar6 < *(uint *)(param_1 + 0xb8)) {
        _invalid_parameter_noinfo();
      }
      if (uVar5 == uVar6) break;
      if ((uint)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8)) <= uVar5) {
        _invalid_parameter_noinfo();
      }
      uVar6 = uVar5;
      if (*(uint *)(param_1 + 0xb4) <= uVar5) {
        uVar6 = uVar5 - *(uint *)(param_1 + 0xb4);
      }
      (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xb0) + uVar6 * 4) + 4) + 0xc))(param_3);
      if ((uint)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8)) <= uVar5) {
        _invalid_parameter_noinfo();
      }
      uVar5 = uVar5 + 1;
    }
    FUN_0084156d(uVar2);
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
    param_2 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xb8);
    if (*(int *)(param_1 + 0xbc) + uVar5 < uVar5) {
      _invalid_parameter_noinfo();
    }
    while( true ) {
      uVar6 = *(int *)(param_1 + 0xbc) + *(uint *)(param_1 + 0xb8);
      if (uVar6 < *(uint *)(param_1 + 0xb8)) {
        _invalid_parameter_noinfo();
      }
      if (uVar5 == uVar6) break;
      if ((uint)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8)) <= uVar5) {
        _invalid_parameter_noinfo();
      }
      uVar6 = uVar5;
      if (*(uint *)(param_1 + 0xb4) <= uVar5) {
        uVar6 = uVar5 - *(uint *)(param_1 + 0xb4);
      }
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xb0) + uVar6 * 4);
      if (*(uint *)(param_1 + 0xa0) <= *(int *)(param_1 + 0xa8) + 1U) {
        FUN_0085ae11(1);
      }
      uVar6 = *(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0xa8);
      if (*(uint *)(param_1 + 0xa0) <= uVar6) {
        uVar6 = uVar6 - *(uint *)(param_1 + 0xa0);
      }
      if (*(int *)(*(int *)(param_1 + 0x9c) + uVar6 * 4) == 0) {
        uVar4 = FUN_00862cee(0x28);
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar6 * 4) = uVar4;
      }
      FUN_0085daf1(*(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar6 * 4),uVar1);
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
      if ((uint)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8)) <= uVar5) {
        _invalid_parameter_noinfo();
      }
      uVar5 = uVar5 + 1;
    }
    FUN_0084156d(uVar2);
    *(undefined1 *)(param_1 + 0xc0) = 1;
    if (0 < (int)param_2) {
      param_2 = param_2 & 0xffff | 0x80070000;
    }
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
  }
  ExceptionList = local_c;
  return param_2;
}

