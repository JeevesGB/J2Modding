// FUN_00841096 at 00841096

void FUN_00841096(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d1ff6;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_54;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff9c;
  ExceptionList = &local_c;
  local_50 = param_6;
  local_54 = param_7;
  local_40 = param_8;
  local_4c = param_9;
  local_44 = param_10;
  local_48 = param_11;
  if (DAT_00a63f48 != (int *)0x0) {
    local_3c = FUN_00862cee(800);
    local_4 = 0;
    if (local_3c == 0) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = (int *)FUN_00840fc0(uVar1);
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_TSTransportClient,class_IPumpable>::vftable;
    local_30[0] = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(local_30);
    }
    local_4 = 1;
    if (local_34 != (int *)0x0) {
      (**(code **)(*DAT_00a63f48 + 0xb4))(local_34);
      iVar2 = FUN_00857e84(param_1,param_2,param_3,param_4,param_5,local_50,local_54,local_40,
                           local_4c,local_44);
      if (iVar2 < 0) {
        (**(code **)(*DAT_00a63f48 + 0xb4))(0);
        local_4 = 0xffffffff;
        local_38 = Ref<class_TSTransportClient,class_IPumpable>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30);
        }
      }
      else {
        if (local_48 != 0) {
          FUN_00842bf2(&local_38);
        }
        local_4 = 0xffffffff;
        local_38 = Ref<class_TSTransportClient,class_IPumpable>::vftable;
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_30);
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

