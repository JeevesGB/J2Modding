// FUN_0085f451 at 0085f451

/* WARNING: Removing unreachable block (ram,0x0085f4ea) */

int __fastcall FUN_0085f451(int param_1)

{
  uint uVar1;
  int iVar2;
  LPCRITICAL_SECTION p_Var3;
  int iVar4;
  uint uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3482;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  if (param_1 == -0xb0) {
    p_Var3 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var3 = (LPCRITICAL_SECTION)(param_1 + 0xb4);
  }
  EnterCriticalSection(p_Var3);
  iVar4 = 1;
  local_4 = 0;
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar2 = FUN_0085d959(uVar1);
    if (iVar2 < 0) {
      FUN_00845b6b();
      ExceptionList = local_c;
      return iVar2;
    }
  }
  else {
    FUN_0085efab();
    uVar1 = *(uint *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) + uVar1 < uVar1) {
      _invalid_parameter_noinfo();
    }
    while( true ) {
      uVar5 = *(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x14);
      if (uVar5 < *(uint *)(param_1 + 0x14)) {
        _invalid_parameter_noinfo();
      }
      if (uVar1 == uVar5) break;
      if ((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) <= uVar1) {
        _invalid_parameter_noinfo();
      }
      uVar5 = uVar1;
      if (*(uint *)(param_1 + 0x10) <= uVar1) {
        uVar5 = uVar1 - *(uint *)(param_1 + 0x10);
      }
      iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xc) + uVar5 * 4) + 4) + 8))();
      if (iVar2 < 0) {
        FUN_00845b6b();
        ExceptionList = local_c;
        return iVar2;
      }
      if ((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) <= uVar1) {
        _invalid_parameter_noinfo();
      }
      uVar1 = uVar1 + 1;
    }
  }
  do {
    if (param_1 == -0xb0) {
      p_Var3 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var3 = (LPCRITICAL_SECTION)(param_1 + 0xb4);
    }
    LeaveCriticalSection(p_Var3);
    iVar4 = iVar4 + -1;
  } while (0 < iVar4);
  ExceptionList = local_c;
  return 0;
}

