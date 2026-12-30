// FUN_008579db at 008579db

void __thiscall FUN_008579db(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d371c;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_70;
  ExceptionList = &local_c;
  local_64 = param_2;
  local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  local_5c = (int *)0x0;
  local_58[0] = 0;
  local_4 = 0;
  local_70 = param_1;
  sVar4 = FUN_00859bc4(DAT_00a647e0 ^ (uint)&stack0xffffff80);
  if (sVar4 == 0) {
    local_68 = **(int **)(param_1 + 0x250);
    local_6c = param_1 + 0x24c;
    while( true ) {
      iVar2 = local_68;
      iVar1 = local_6c;
      iVar5 = *(int *)(param_1 + 0x250);
      if ((local_6c == 0) || (local_6c != param_1 + 0x24c)) {
        _invalid_parameter_noinfo();
      }
      param_2 = local_64;
      if (iVar2 == iVar5) break;
      if (iVar1 == 0) {
        _invalid_parameter_noinfo();
      }
      if (iVar2 == *(int *)(iVar1 + 4)) {
        _invalid_parameter_noinfo();
      }
      local_38 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
      local_34 = *(int **)(iVar2 + 0x14);
      local_30[0] = 0;
      if (local_34 != (int *)0x0) {
        (**(code **)*local_34)(local_30);
      }
      local_4._0_1_ = 1;
      if (local_5c == (int *)0x0) {
        bVar7 = local_34 == (int *)0x0;
        local_5c = local_34;
        if (!bVar7) {
          pcVar6 = *(code **)*local_34;
LAB_00857b4e:
          (*pcVar6)(local_58);
          goto LAB_00857b54;
        }
      }
      else {
        iVar5 = FUN_008624ba(local_5c);
        bVar7 = iVar5 < 0;
        bVar8 = false;
        if (iVar5 == 0) {
          iVar5 = FUN_00862354(local_5c);
          bVar7 = iVar5 < 0;
          bVar8 = false;
          if (iVar5 == 0) {
            iVar5 = FUN_00862225(local_5c);
            bVar7 = iVar5 < 0;
            bVar8 = false;
            if (iVar5 == 0) {
              iVar5 = FUN_00862404(local_5c);
              bVar7 = iVar5 < 0;
              bVar8 = iVar5 == 0;
            }
          }
        }
        piVar3 = local_5c;
        if (!bVar8 && !bVar7) {
          local_5c = local_34;
          if (local_34 != (int *)0x0) {
            (**(code **)*local_34)(local_58);
          }
          if (piVar3 != (int *)0x0) {
            pcVar6 = *(code **)(*piVar3 + 4);
            goto LAB_00857b4e;
          }
        }
LAB_00857b54:
        bVar7 = local_34 == (int *)0x0;
      }
      local_38 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
      local_4 = (uint)local_4._1_3_ << 8;
      if (!bVar7) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      FUN_00851453();
      param_1 = local_70;
    }
  }
  else {
    FUN_00855d1d(sVar4,&local_60);
  }
  FUN_0085562d(param_2,local_5c);
  local_4 = 0xffffffff;
  local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))(local_58);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

