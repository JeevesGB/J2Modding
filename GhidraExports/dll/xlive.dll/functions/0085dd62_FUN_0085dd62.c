// FUN_0085dd62 at 0085dd62

/* WARNING: Removing unreachable block (ram,0x0085de16) */

void __thiscall
FUN_0085dd62(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  LPCRITICAL_SECTION p_Var1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined **local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d43ec;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_3c;
  ExceptionList = &local_c;
  local_20 = param_2;
  local_14 = param_5;
  local_38 = param_1 + 200;
  local_1c = param_3;
  local_18 = param_4;
  local_3c = LockRef::vftable;
  if (local_38 == 0) {
    p_Var1 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var1 = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  EnterCriticalSection(p_Var1);
  iVar5 = 1;
  local_34 = 1;
  uVar6 = *(uint *)(param_1 + 0x2c);
  local_4 = 0;
  if (*(int *)(param_1 + 0x30) + uVar6 < uVar6) {
    _invalid_parameter_noinfo();
  }
  while( true ) {
    uVar4 = *(int *)(param_1 + 0x30) + *(uint *)(param_1 + 0x2c);
    if (uVar4 < *(uint *)(param_1 + 0x2c)) {
      _invalid_parameter_noinfo();
    }
    if (uVar6 == uVar4) goto LAB_0085dec2;
    if ((uint)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c)) <= uVar6) {
      _invalid_parameter_noinfo();
    }
    uVar2 = FUN_0085c7da(local_30);
    iVar3 = FUN_004d8b38(uVar2,&local_20);
    if (iVar3 != 0) break;
    if ((uint)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c)) <= uVar6) {
      _invalid_parameter_noinfo();
    }
    uVar6 = uVar6 + 1;
  }
  if ((uint)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c)) <= uVar6) {
    _invalid_parameter_noinfo();
  }
  FUN_0085c7f8();
  do {
    if (local_38 == 0) {
      p_Var1 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var1 = (LPCRITICAL_SECTION)(local_38 + 4);
    }
    LeaveCriticalSection(p_Var1);
    iVar5 = iVar5 + -1;
  } while (0 < iVar5);
LAB_0085dedb:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
LAB_0085dec2:
  do {
    if (local_38 == 0) {
      p_Var1 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var1 = (LPCRITICAL_SECTION)(local_38 + 4);
    }
    LeaveCriticalSection(p_Var1);
    iVar5 = iVar5 + -1;
  } while (0 < iVar5);
  goto LAB_0085dedb;
}

