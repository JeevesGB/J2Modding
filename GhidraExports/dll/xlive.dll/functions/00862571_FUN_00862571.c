// FUN_00862571 at 00862571

void FUN_00862571(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined **local_54;
  undefined4 local_50;
  undefined1 local_4c [20];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d47f0;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_54;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff9c;
  ExceptionList = &local_c;
  local_38 = Ref<class_Buffer,class_Buffer>::vftable;
  local_34 = (int *)0x0;
  local_30[0] = 0;
  local_4 = 0;
  if (param_2 == 0) {
    iVar3 = FUN_0085b6aa(0,&local_38);
    if (iVar3 < 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      goto LAB_008626fe;
    }
  }
  else {
    local_54 = CCountStream::vftable;
    local_50 = 0;
    local_4._0_1_ = 1;
    local_4._1_3_ = 0;
    iVar3 = FUN_00843b34(param_1,param_2,&local_54);
    if ((iVar3 < 0) || (iVar3 = FUN_0085b6aa(local_50,&local_38), iVar3 < 0)) {
      local_54 = ISStream::vftable;
      local_4 = 0xffffffff;
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      goto LAB_008626fe;
    }
    FUN_0085d3bd(local_34[3],local_50);
    local_4._0_1_ = 2;
    iVar3 = FUN_00843b34(param_1,param_2,local_4c);
    local_4._0_1_ = 1;
    FUN_0086256a(uVar2);
    local_54 = ISStream::vftable;
    if (iVar3 < 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      goto LAB_008626fe;
    }
    local_4 = (uint)local_4._1_3_ << 8;
  }
  piVar1 = *(int **)(param_3 + 4);
  *(int **)(param_3 + 4) = local_34;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(param_3 + 8);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_3 + 8);
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_Buffer,class_Buffer>::vftable;
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))(local_30);
  }
LAB_008626fe:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

