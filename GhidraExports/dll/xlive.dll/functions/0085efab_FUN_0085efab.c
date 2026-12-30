// FUN_0085efab at 0085efab

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_0085efab(int *param_1)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar3;
  int iVar4;
  undefined **local_74;
  int *local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [4];
  int *piStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int aiStack_54 [2];
  undefined1 auStack_4c [20];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d44eb;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_74;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff7c;
  ExceptionList = &local_c;
  local_70 = param_1 + 0x32;
  local_74 = LockRef::vftable;
  if (local_70 == (int *)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x33);
  }
  EnterCriticalSection(lpCriticalSection);
  local_6c = 1;
  local_4 = 0;
  if (((char)param_1[0x30] != '\0') && (param_1[0x18] == 3)) {
    DVar3 = GetTickCount();
    if (999 < DVar3 - param_1[0x31]) {
      param_1[0x31] = DVar3;
      local_38 = Ref<class_IDataFile,class_IDataFile>::vftable;
      local_34 = (int *)0x0;
      local_30[0] = 0;
      local_4._0_1_ = 1;
      iVar4 = (**(code **)(*(int *)(DAT_00a63f48 + 8) + 8))(param_1[0x17],&local_38,uVar2);
      if (iVar4 < 0) {
        local_4 = (uint)local_4._1_3_ << 8;
        local_38 = Ref<class_IDataFile,class_IDataFile>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30);
        }
        FUN_00845b6b();
      }
      else {
        iStack_5c = 8;
        FUN_0085dcfd(auStack_68);
        piVar1 = piStack_64;
        while( true ) {
          uVar2 = param_1[0xc] + param_1[0xb];
          if (uVar2 < (uint)param_1[0xb]) {
            _invalid_parameter_noinfo();
          }
          if ((piVar1 == (int *)0x0) || (piVar1 != param_1 + 8)) {
            _invalid_parameter_noinfo();
          }
          if (uStack_60 == uVar2) break;
          FUN_0085da15();
          iVar4 = FUN_0085c8a5();
          iStack_5c = iStack_5c + iVar4;
          if (piVar1 == (int *)0x0) {
            _invalid_parameter_noinfo();
          }
          if ((uint)(piVar1[4] + piVar1[3]) <= uStack_60) {
            _invalid_parameter_noinfo();
          }
          uStack_60 = uStack_60 + 1;
        }
        iVar4 = FUN_0085b6aa(iStack_5c,param_1 + 0x19);
        if (iVar4 < 0) {
          local_4 = (uint)local_4._1_3_ << 8;
          local_38 = Ref<class_IDataFile,class_IDataFile>::vftable;
          if (local_34 != (int *)0x0) {
            (**(code **)(*local_34 + 4))(local_30);
          }
          FUN_00845b6b();
        }
        else {
          FUN_0085d3bd(*(undefined4 *)(param_1[0x1a] + 0xc),*(undefined4 *)(param_1[0x1a] + 4));
          local_4._0_1_ = 2;
          aiStack_54[1] = 1;
          uStack_58 = 0;
          iVar4 = FUN_0085d249(aiStack_54 + 1,4,&uStack_58);
          if (iVar4 < 0) {
            local_4._0_1_ = 1;
            FUN_0086256a();
            local_4 = (uint)local_4._1_3_ << 8;
            local_38 = Ref<class_IDataFile,class_IDataFile>::vftable;
            if (local_34 != (int *)0x0) {
              (**(code **)(*local_34 + 4))(local_30);
            }
            FUN_00845b6b();
          }
          else {
            aiStack_54[0] = param_1[0xc];
            iVar4 = FUN_0085d249(aiStack_54,4,&uStack_58);
            if (iVar4 < 0) {
              local_4._0_1_ = 1;
              FUN_0086256a();
              local_4 = (uint)local_4._1_3_ << 8;
              FUN_0085d90d();
              FUN_00845b6b();
            }
            else {
              FUN_0085dcfd(auStack_68);
              while( true ) {
                uVar2 = param_1[0xc] + param_1[0xb];
                if (uVar2 < (uint)param_1[0xb]) {
                  _invalid_parameter_noinfo();
                }
                if ((piStack_64 == (int *)0x0) || (piStack_64 != param_1 + 8)) {
                  _invalid_parameter_noinfo();
                }
                if (uStack_60 == uVar2) {
                  FUN_0084156d();
                  iVar4 = param_1[0x27];
                  param_1[0x27] = param_1[0x2c];
                  param_1[0x2c] = iVar4;
                  iVar4 = param_1[0x28];
                  param_1[0x28] = param_1[0x2d];
                  param_1[0x2d] = iVar4;
                  iVar4 = param_1[0x29];
                  param_1[0x29] = param_1[0x2e];
                  param_1[0x2e] = iVar4;
                  iVar4 = param_1[0x2a];
                  param_1[0x2a] = param_1[0x2f];
                  param_1[0x2f] = iVar4;
                  param_1[0x18] = 4;
                  *(undefined1 *)(param_1 + 0x30) = 0;
                  FUN_0085d3e6();
                  (**(code **)*param_1)(&DAT_004365b0);
                  iVar4 = (**(code **)(*local_38 + 0x10))
                                    (*(undefined4 *)(param_1[0x1a] + 0xc),
                                     *(undefined4 *)(param_1[0x1a] + 4),param_1 + 1,FUN_0085d496);
                  if (-1 < iVar4) {
                    local_4._0_1_ = 1;
                    FUN_0086256a();
                    local_4 = (uint)local_4._1_3_ << 8;
                    local_38 = Ref<class_IDataFile,class_IDataFile>::vftable;
                    if (local_34 != (int *)0x0) {
                      (**(code **)(*local_34 + 4))(local_30);
                    }
                    goto LAB_0085f427;
                  }
                  (**(code **)(*param_1 + 4))(&DAT_004365b0);
                  FUN_0085ef72(param_1 + 0x26);
                  param_1[0x18] = 3;
                  *(undefined1 *)(param_1 + 0x30) = 1;
                  local_4._0_1_ = 1;
                  FUN_0086256a();
                  local_4 = (uint)local_4._1_3_ << 8;
                  local_38 = Ref<class_IDataFile,class_IDataFile>::vftable;
                  if (local_34 != (int *)0x0) {
                    (**(code **)(*local_34 + 4))(local_30);
                  }
                  FUN_00845b6b();
                  goto LAB_0085f432;
                }
                FUN_0085da15();
                iVar4 = FUN_0085ca15(auStack_4c);
                if (iVar4 < 0) break;
                FUN_0085da58();
              }
              local_4._0_1_ = 1;
              FUN_0086256a();
              local_4 = (uint)local_4._1_3_ << 8;
              local_38 = Ref<class_IDataFile,class_IDataFile>::vftable;
              if (local_34 != (int *)0x0) {
                (**(code **)(*local_34 + 4))(local_30);
              }
              FUN_00845b6b();
            }
          }
        }
      }
      goto LAB_0085f432;
    }
  }
LAB_0085f427:
  FUN_00845b6b();
LAB_0085f432:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

