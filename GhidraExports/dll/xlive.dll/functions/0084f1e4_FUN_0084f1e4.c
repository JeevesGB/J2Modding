// FUN_0084f1e4 at 0084f1e4

void FUN_0084f1e4(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined **local_38;
  int local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2f31;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_34 = FUN_0084ddff(DAT_00a647e0 ^ (uint)&stack0xffffffbc);
  local_38 = Ref<class_BroadcastUpContext,class_ITask>::vftable;
  local_30[0] = 0;
  if (local_34 != 0) {
    (*(code *)**(undefined4 **)(local_34 + 0xc))(local_30);
  }
  local_4 = 0;
  if (((local_34 == 0) || (*(int *)(local_34 + 0x98) != param_1)) &&
     (iVar1 = FUN_0084f03c(param_1,param_2,&local_38), iVar1 < 0)) {
    local_4 = 0xffffffff;
    local_38 = Ref<class_BroadcastUpContext,class_ITask>::vftable;
    if (local_34 != 0) {
      (**(code **)(*(int *)(local_34 + 0xc) + 4))(local_30);
    }
  }
  else {
    (**(code **)(*(int *)(local_34 + 0x10) + 0xc))(param_2);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_38[0x27];
    }
    local_38[0x27] = local_38[0x27] + param_2;
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(local_38[3] + 4))(&local_34);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

