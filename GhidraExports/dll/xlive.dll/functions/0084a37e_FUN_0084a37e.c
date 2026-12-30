// FUN_0084a37e at 0084a37e

void FUN_0084a37e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 local_68;
  int local_64;
  undefined1 local_60 [8];
  int local_58;
  undefined1 local_4c [20];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d295c;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_68;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff88;
  ExceptionList = &local_c;
  local_68 = param_3;
  FUN_0085d3bd(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
  local_4 = 0;
  iVar2 = FUN_0084a251(local_60,param_4,&local_64);
  if ((iVar2 < 0) || (local_64 < 0)) {
    local_4 = 0xffffffff;
    FUN_0086256a();
  }
  else {
    if (param_5 == '\0') {
      FUN_00844b20(local_68,param_2,local_60,0);
    }
    else {
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      local_34 = (int *)0x0;
      local_30[0] = 0;
      local_4._0_1_ = 1;
      iVar2 = FUN_0085d18e(local_58,*(int *)(param_1 + 4) - (local_58 - *(int *)(param_1 + 0xc)),
                           &local_38);
      if (-1 < iVar2) {
        FUN_0085d3bd(local_34[3],local_34[1]);
        local_4._0_1_ = 2;
        FUN_00844b20(local_68,param_2,local_4c,0);
        local_4._0_1_ = 1;
        FUN_0086256a();
      }
      local_4 = (uint)local_4._1_3_ << 8;
      local_38 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30,uVar1);
      }
    }
    local_4 = 0xffffffff;
    FUN_0086256a();
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

