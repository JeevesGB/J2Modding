// FUN_00856e58 at 00856e58

void __thiscall FUN_00856e58(int *param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_74;
  undefined4 *local_70;
  int local_6c;
  int *local_68;
  int local_64;
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_009d36e4;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_74;
  ExceptionList = &local_c;
  local_74 = param_2;
  local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  local_5c = (int *)0x0;
  local_58[0] = 0;
  local_4 = 0;
  sVar2 = FUN_00859bc4(DAT_00a647e0 ^ (uint)&stack0xffffff7c);
  if (sVar2 == 0) {
    DVar3 = GetTickCount();
    if ((param_1[0x97] == 0) || (29999 < DVar3 - param_1[0x97])) {
      if ((param_1[0x7f] == 0) ||
         (cVar1 = (**(code **)(*(int *)(param_1[0x7f] + 0xc) + 0x28))(), cVar1 != '\0')) {
        puVar6 = (undefined4 *)FUN_00862cee(0xe8);
        local_4._0_1_ = 1;
        local_70 = puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          FUN_00849524();
          puVar6[0x38] = 0;
          *puVar6 = RefCountedXAlloc<class_TopologyMessage>::vftable;
          puVar6[3] = RefCountedXAlloc<class_TopologyMessage>::vftable;
          puVar6[4] = RefCountedXAlloc<class_TopologyMessage>::vftable;
        }
        iVar4 = param_1[0x7f];
        local_4 = (uint)local_4._1_3_ << 8;
        param_1[0x7f] = (int)puVar6;
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)puVar6[3])(param_1 + 0x80);
        }
        if (iVar4 != 0) {
          (**(code **)(*(int *)(iVar4 + 0xc) + 4))(param_1 + 0x80);
        }
        if (param_1[0x7f] == 0) {
          local_4 = 0xffffffff;
          local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
          if (local_5c != (int *)0x0) {
            (**(code **)(*local_5c + 4))(local_58);
          }
          goto LAB_008571d8;
        }
        FUN_008491a1();
        if (param_1[0x7f] == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = param_1[0x7f] + 0xc;
        }
        iVar4 = (**(code **)(*param_1 + 0x6c))(0,iVar4);
        if (iVar4 < 0) {
          local_4 = 0xffffffff;
          local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
          if (local_5c != (int *)0x0) {
            (**(code **)(*local_5c + 4))(local_58);
          }
          goto LAB_008571d8;
        }
      }
      local_4 = 0xffffffff;
      local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
      goto LAB_008571d8;
    }
    local_70 = (undefined4 *)FUN_008651be();
    FUN_008536e0(&local_68,&local_70);
    local_6c = param_1[0x91];
    if ((local_68 == (int *)0x0) || (local_68 != param_1 + 0x90)) {
      _invalid_parameter_noinfo();
    }
    if (local_64 != local_6c) {
      iVar4 = FUN_00852866();
      uVar7 = 0;
      iVar5 = FUN_00850fa5();
      param_2 = local_74;
      if (0 < iVar5) {
        do {
          local_38 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
          local_34 = (int *)0x0;
          local_30[0] = 0;
          local_4 = CONCAT31(local_4._1_3_,2);
          if ((*(int *)(iVar4 + 8) == 0) ||
             ((uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 1) <= uVar7)) {
            _invalid_parameter_noinfo();
          }
          FUN_00855d1d(*(undefined2 *)(*(int *)(iVar4 + 8) + uVar7 * 2),&local_38);
          if (local_5c == (int *)0x0) {
LAB_00856fe6:
            FUN_00842bf2(&local_38);
          }
          else {
            iVar5 = FUN_008624ba(local_5c);
            bVar9 = iVar5 < 0;
            bVar8 = false;
            if (iVar5 == 0) {
              iVar5 = FUN_00862225(local_5c);
              bVar9 = iVar5 < 0;
              bVar8 = false;
              if (iVar5 == 0) {
                iVar5 = FUN_00862354(local_5c);
                bVar9 = iVar5 < 0;
                bVar8 = false;
                if (iVar5 == 0) {
                  iVar5 = FUN_00862404(local_5c);
                  bVar9 = iVar5 < 0;
                  bVar8 = iVar5 == 0;
                }
              }
            }
            if (!bVar8 && !bVar9) goto LAB_00856fe6;
          }
          local_38 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
          local_4 = local_4 & 0xffffff00;
          if (local_34 != (int *)0x0) {
            (**(code **)(*local_34 + 4))(local_30);
          }
          uVar7 = uVar7 + 1;
          iVar5 = FUN_00850fa5();
          param_2 = local_74;
        } while ((int)uVar7 < iVar5);
      }
    }
    if (local_5c == (int *)0x0) goto LAB_008571d8;
  }
  else {
    FUN_00855d1d(sVar2,&local_60);
  }
  FUN_0085562d(param_2,local_5c);
  local_4 = 0xffffffff;
  local_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))(local_58);
  }
LAB_008571d8:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

