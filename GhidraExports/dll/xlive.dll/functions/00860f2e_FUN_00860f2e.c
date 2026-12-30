// FUN_00860f2e at 00860f2e

void FUN_00860f2e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d45f0;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_3c;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffc0;
  ExceptionList = &local_c;
  local_3c = FUN_00862cee(0x38);
  local_4 = 0;
  if (local_3c == 0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = (int *)FUN_00860cd2(uVar1);
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_NotificationMessage,class_ITask>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  local_4 = 1;
  if (local_34 != (int *)0x0) {
    FUN_008501b1(param_1,param_2);
    iVar2 = (**(code **)(*DAT_00a63f48 + 0x68))(5,local_34,param_3);
    local_4 = 0xffffffff;
    local_38 = Ref<class_NotificationMessage,class_ITask>::vftable;
    if (iVar2 < 0) {
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

