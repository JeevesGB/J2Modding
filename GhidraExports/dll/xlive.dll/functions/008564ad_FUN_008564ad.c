// FUN_008564ad at 008564ad

void FUN_008564ad(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_d8;
  undefined4 local_d4;
  int *local_d0;
  undefined **local_cc;
  int *local_c8;
  undefined1 local_c4 [36];
  undefined4 **local_a0 [5];
  uint local_8c;
  undefined **local_88;
  int *local_84;
  undefined1 local_80 [32];
  undefined **local_60;
  undefined4 local_5c;
  undefined1 local_58;
  int *local_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d366b;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_d8;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff18;
  ExceptionList = &local_c;
  local_d8 = param_6;
  local_d4 = param_7;
  iVar3 = FUN_00853acb(param_1);
  if (-1 < iVar3) {
    local_cc = Ref<class_Buffer,class_Buffer>::vftable;
    local_c8 = (int *)0x0;
    local_c4[0] = 0;
    local_4 = 0;
    iVar3 = FUN_00862571(param_5,local_d8,&local_cc);
    if (iVar3 < 0) {
      local_4 = 0xffffffff;
      local_cc = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_c8 != (int *)0x0) {
        (**(code **)(*local_c8 + 4))(local_c4);
      }
    }
    else {
      local_88 = Ref<class_Buffer,class_Buffer>::vftable;
      local_84 = (int *)0x0;
      local_80[0] = 0;
      local_4._0_1_ = 1;
      iVar3 = FUN_0086275c(param_3,param_4,param_1,0,&local_88);
      if (iVar3 < 0) {
        local_4 = (uint)local_4._1_3_ << 8;
        local_88 = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_84 != (int *)0x0) {
          (**(code **)(*local_84 + 4))(local_80);
        }
        local_4 = 0xffffffff;
        local_cc = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_c8 != (int *)0x0) {
          (**(code **)(*local_c8 + 4))(local_c4);
        }
      }
      else {
        local_60 = Ref<class_Buffer,class_Buffer>::vftable;
        local_5c = 0;
        local_58 = 0;
        local_4._0_1_ = 2;
        if (local_c8 == (int *)0x0) {
          iVar3 = FUN_0085b6aa(0,&local_60);
          if (iVar3 < 0) {
            local_4._0_1_ = 1;
            FUN_008429d9(uVar2);
            local_4 = (uint)local_4._1_3_ << 8;
            FUN_008429d9();
            local_4 = 0xffffffff;
            FUN_008429d9();
            goto LAB_0085684b;
          }
        }
        else {
          FUN_00842bf2(&local_cc);
        }
        FUN_0084c194(param_4);
        local_4._0_1_ = 3;
        FUN_0084c01f(&DAT_00437964,2);
        pcVar4 = param_3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_0084c01f(param_3,(int)pcVar4 - (int)(param_3 + 1));
        local_d8 = FUN_00862cee(0x1f8);
        local_4._0_1_ = 4;
        if (local_d8 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_00854235();
        }
        local_4._0_1_ = 3;
        FUN_00850d6c(uVar5);
        local_4._0_1_ = 5;
        if (local_8c < 0x10) {
          local_a0[0] = local_a0;
        }
        iVar3 = (**(code **)(*local_34 + 0x20))
                          (local_d0,param_1,local_a0[0],local_84,local_5c,param_2,local_d4);
        if (iVar3 < 0) {
          local_4._0_1_ = 3;
          FUN_00849e30();
          local_4._0_1_ = 2;
          FUN_0084b620();
          local_4._0_1_ = 1;
          FUN_008429d9();
          local_4 = (uint)local_4._1_3_ << 8;
          FUN_008429d9();
          local_4 = 0xffffffff;
          FUN_008429d9();
        }
        else {
          if (local_34 == (int *)0x0) {
            local_34 = (int *)0x0;
          }
          else {
            local_34 = local_34 + 3;
          }
          (**(code **)(*local_d0 + 0x6c))(8,local_34);
          local_4._0_1_ = 3;
          FUN_00849e30();
          local_4._0_1_ = 2;
          FUN_0084b620();
          local_4._0_1_ = 1;
          FUN_008429d9();
          local_4 = (uint)local_4._1_3_ << 8;
          FUN_008429d9();
          local_4 = 0xffffffff;
          FUN_008429d9();
        }
      }
    }
  }
LAB_0085684b:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

