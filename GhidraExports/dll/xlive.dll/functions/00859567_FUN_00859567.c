// FUN_00859567 at 00859567

void __thiscall FUN_00859567(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  DWORD DVar6;
  LPCRITICAL_SECTION p_Var7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined1 local_98 [4];
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88 [2];
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined1 local_68 [8];
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  int local_38 [8];
  undefined4 local_16;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3fd0;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_b0;
  uVar5 = DAT_00a647e0 ^ (uint)&stack0xffffff40;
  ExceptionList = &local_c;
  local_a8 = param_1;
  FUN_00857dd8(*(undefined4 *)(*(int *)(param_1 + 0x244) + 4));
  *(int *)(*(int *)(param_1 + 0x244) + 4) = *(int *)(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x244);
  *(int *)(*(int *)(param_1 + 0x244) + 8) = *(int *)(param_1 + 0x244);
  if (0 < param_2) {
    local_ac = param_2;
    local_b0 = *(int *)(param_3 + 0xc);
    do {
      local_9c = FUN_00845088(uVar5);
      FUN_008536e0(&local_a4,&local_9c);
      iVar4 = local_a4;
      iVar8 = *(int *)(param_1 + 0x244);
      if (param_1 + 0x240 != local_a4) {
        _invalid_parameter_noinfo();
      }
      if (iVar8 == local_a0) {
        local_88[0] = FUN_00845088();
        local_94 = 0;
        local_90 = 0;
        local_8c = 0;
        local_4 = 0;
        FUN_00856875(local_98);
        local_4._0_1_ = 1;
        FUN_0085914d(&local_74,local_88);
        iVar4 = local_74;
        local_4 = (uint)local_4._1_3_ << 8;
        if (local_80 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00862d11(local_80);
        }
        local_80 = 0;
        local_7c = 0;
        local_78 = 0;
        local_4 = 0xffffffff;
        if (local_94 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00862d11(local_94);
        }
        local_94 = 0;
        local_90 = 0;
        local_8c = 0;
        if (local_74 == 0) {
          _invalid_parameter_noinfo();
        }
        iVar8 = local_70;
        if (local_70 == *(int *)(iVar4 + 4)) {
          _invalid_parameter_noinfo();
        }
      }
      else {
        if (iVar4 == 0) {
          _invalid_parameter_noinfo();
        }
        iVar8 = local_a0;
        if (local_a0 == *(int *)(iVar4 + 4)) {
          _invalid_parameter_noinfo();
          iVar8 = local_a0;
        }
      }
      FUN_00844f47(local_38);
      uVar1 = *(uint *)(iVar8 + 0x14);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar8 + 0x1c) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar8 + 0x18) - uVar1) >> 1))) {
        uVar3 = *(uint *)(iVar8 + 0x18);
        if (uVar3 < uVar1) {
          _invalid_parameter_noinfo();
        }
        FUN_00856901(local_68,iVar8 + 0x10,uVar3,&local_16);
      }
      else {
        puVar2 = *(undefined2 **)(iVar8 + 0x18);
        *puVar2 = (undefined2)local_16;
        *(undefined2 **)(iVar8 + 0x18) = puVar2 + 1;
      }
      local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
      local_5c = (int *)0x0;
      local_58[0] = 0;
      local_4 = 2;
      FUN_00855d1d(local_16,&local_60);
      piVar9 = local_38;
      piVar10 = local_5c + 0xf;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      *(char *)piVar10 = (char)*piVar9;
      local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
      local_4 = 0xffffffff;
      (**(code **)(*local_5c + 4))(local_58);
      local_b0 = local_b0 + 0x25;
      local_ac = local_ac + -1;
    } while (local_ac != 0);
    local_ac = 0;
    param_1 = local_a8;
  }
  DVar6 = GetTickCount();
  *(DWORD *)(param_1 + 0x25c) = DVar6;
  *(undefined4 *)(param_1 + 600) = param_4;
  if (param_1 == -0x8c) {
    p_Var7 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var7 = (LPCRITICAL_SECTION)(param_1 + 0x90);
  }
  EnterCriticalSection(p_Var7);
  *(undefined1 *)(param_1 + 0xac) = 1;
  iVar8 = 1;
  do {
    if (param_1 == -0x8c) {
      p_Var7 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var7 = (LPCRITICAL_SECTION)(param_1 + 0x90);
    }
    LeaveCriticalSection(p_Var7);
    iVar8 = iVar8 + -1;
  } while (0 < iVar8);
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

