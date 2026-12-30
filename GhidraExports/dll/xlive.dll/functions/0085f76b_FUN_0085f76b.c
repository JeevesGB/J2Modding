// FUN_0085f76b at 0085f76b

/* WARNING: Removing unreachable block (ram,0x0085f846) */

void __thiscall
FUN_0085f76b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int *param_6)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_8c;
  int local_88;
  undefined **local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined1 *local_5c;
  undefined **local_58;
  int *local_54;
  undefined1 local_50;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4556;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_6c;
  ExceptionList = &local_c;
  local_20 = param_2;
  local_14 = param_5;
  local_68 = param_1 + 200;
  local_1c = param_3;
  local_18 = param_4;
  local_6c = LockRef::vftable;
  if (local_68 == 0) {
    p_Var1 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var1 = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  local_88 = 0x85f7f3;
  local_60 = param_1;
  EnterCriticalSection(p_Var1);
  iVar4 = 1;
  local_64 = 1;
  local_4 = 0;
  if (*(int *)(param_1 + 0x60) == 5) {
    FUN_00845b6b();
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x30) + uVar6 < uVar6) {
      _invalid_parameter_noinfo();
    }
    while( true ) {
      uVar5 = *(int *)(param_1 + 0x30) + *(uint *)(param_1 + 0x2c);
      if (uVar5 < *(uint *)(param_1 + 0x2c)) {
        _invalid_parameter_noinfo();
      }
      if (uVar6 == uVar5) goto LAB_0085f98c;
      if ((uint)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c)) <= uVar6) {
        _invalid_parameter_noinfo();
      }
      local_88 = 0x85f882;
      local_88 = FUN_0085c7da();
      local_8c = 0x85f88d;
      iVar2 = FUN_004d8b38();
      if (iVar2 != 0) break;
      if ((uint)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c)) <= uVar6) {
        _invalid_parameter_noinfo();
      }
      uVar6 = uVar6 + 1;
    }
    local_5c = (undefined1 *)&local_8c;
    local_8c = 0;
    local_88 = param_1 + 0x20;
    FUN_0085e47b(&local_20);
    local_58 = Ref<class_Overlapped,class_Overlapped>::vftable;
    local_54 = param_6;
    local_50 = 0;
    if (param_6 != (int *)0x0) {
      local_88 = 0x85f8ee;
      (**(code **)*param_6)();
    }
    iVar4 = local_60;
    local_4 = CONCAT31(local_4._1_3_,1);
    if (*(uint *)(local_60 + 0xa0) <= *(int *)(local_60 + 0xa8) + 1U) {
      local_88 = 0x85f914;
      FUN_0085ae11();
    }
    uVar6 = *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xa8);
    if (*(uint *)(iVar4 + 0xa0) <= uVar6) {
      uVar6 = uVar6 - *(uint *)(iVar4 + 0xa0);
    }
    if (*(int *)(*(int *)(iVar4 + 0x9c) + uVar6 * 4) == 0) {
      local_88 = 0x85f933;
      uVar3 = FUN_00862cee();
      *(undefined4 *)(*(int *)(iVar4 + 0x9c) + uVar6 * 4) = uVar3;
    }
    local_88 = *(undefined4 *)(*(int *)(iVar4 + 0x9c) + uVar6 * 4);
    local_8c = 0x85f94a;
    FUN_0085daf1();
    *(int *)(iVar4 + 0xa8) = *(int *)(iVar4 + 0xa8) + 1;
    local_4 = local_4 & 0xffffff00;
    local_58 = Ref<class_Overlapped,class_Overlapped>::vftable;
    if (local_54 != (int *)0x0) {
      local_88 = 0x85f96b;
      (**(code **)(*local_54 + 4))();
    }
    *(undefined1 *)(iVar4 + 0xc0) = 1;
    FUN_0085efab();
    FUN_00845b6b();
  }
LAB_0085f9aa:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
LAB_0085f98c:
  do {
    if (local_68 == 0) {
      p_Var1 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var1 = (LPCRITICAL_SECTION)(local_68 + 4);
    }
    local_88 = 0x85f99e;
    LeaveCriticalSection(p_Var1);
    iVar4 = iVar4 + -1;
  } while (0 < iVar4);
  goto LAB_0085f9aa;
}

