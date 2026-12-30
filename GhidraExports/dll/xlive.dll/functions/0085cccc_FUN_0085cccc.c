// FUN_0085cccc at 0085cccc

void __fastcall FUN_0085cccc(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined **local_88;
  int *local_84;
  undefined1 local_80 [32];
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined **local_38;
  int local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d4338;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_a0;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff50;
  ExceptionList = &local_c;
  local_98 = *(undefined4 *)(param_1 + 8);
  local_94 = *(undefined4 *)(param_1 + 0xc);
  local_8c = 0;
  local_9c = *(undefined4 *)(param_1 + 4);
  local_90 = *(undefined4 *)(param_1 + 0x10);
  local_88 = Ref<class_Buffer,class_Buffer>::vftable;
  local_84 = (int *)0x0;
  local_80[0] = 0;
  local_4 = 0;
  iVar3 = FUN_00862571(&local_9c,&DAT_00a718e4,&local_88);
  if (-1 < iVar3) {
    local_60 = Ref<class_Buffer,class_Buffer>::vftable;
    local_5c = (int *)0x0;
    local_58[0] = 0;
    local_4._0_1_ = 1;
    iVar3 = FUN_0086275c("Xts.WebServices.Transaction, Xts.WebServices","Reconcile",
                         *(undefined4 *)(param_1 + 0x44),0,&local_60);
    if (iVar3 < 0) {
      local_4 = (uint)local_4._1_3_ << 8;
      local_60 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
      local_4 = 0xffffffff;
      local_88 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))(local_80);
      }
      goto LAB_0085cfdc;
    }
    local_a0 = FUN_00862cee(0x220);
    local_4._0_1_ = 2;
    if (local_a0 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = FUN_0085cc73(uVar2);
    }
    local_4._0_1_ = 1;
    local_38 = Ref<class_ReconciliationMessage,class_ITask>::vftable;
    local_30[0] = 0;
    if (local_34 != 0) {
      (*(code *)**(undefined4 **)(local_34 + 0xc))(local_30);
    }
    local_4._0_1_ = 3;
    if (local_34 == 0) {
      local_38 = Ref<class_ReconciliationMessage,class_ITask>::vftable;
      local_4 = (uint)local_4._1_3_ << 8;
      local_60 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
      local_4 = 0xffffffff;
      local_88 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))(local_80);
      }
      goto LAB_0085cfdc;
    }
    iVar3 = FUN_008629c1(*(undefined4 *)(param_1 + 0x44),
                         "Xts.WebServices.Transaction, Xts.WebServices, Reconcile",local_5c,local_84
                         ,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c));
    if (-1 < iVar3) {
      if (local_34 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_34 + 0xc;
      }
      iVar3 = (**(code **)(*DAT_00a63f48 + 0x6c))(8,iVar3);
      local_4._0_1_ = 1;
      uVar1 = (undefined1)local_4;
      local_4._0_1_ = 1;
      if (iVar3 < 0) {
        FUN_0085c802();
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_008429d9();
        local_4 = 0xffffffff;
        FUN_008429d9();
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 1;
        local_4._0_1_ = uVar1;
        FUN_0085c802();
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_008429d9();
        local_4 = 0xffffffff;
        FUN_008429d9();
      }
      goto LAB_0085cfdc;
    }
    local_4._0_1_ = 1;
    FUN_0085c802();
    local_4 = (uint)local_4._1_3_ << 8;
    local_60 = Ref<class_Buffer,class_Buffer>::vftable;
    if (local_5c != (int *)0x0) {
      (**(code **)(*local_5c + 4))(local_58);
    }
  }
  local_4 = 0xffffffff;
  local_88 = Ref<class_Buffer,class_Buffer>::vftable;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 4))(local_80);
  }
LAB_0085cfdc:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

