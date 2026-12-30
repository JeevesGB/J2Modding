// FUN_00858d88 at 00858d88

void FUN_00858d88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44;
  int *local_40;
  undefined4 *local_3c;
  undefined **local_38;
  undefined4 *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d38ae;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_44;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb0;
  ExceptionList = &local_c;
  local_44 = param_5;
  local_34 = (undefined4 *)FUN_00862cee(0xf8);
  local_4 = 0;
  local_3c = local_34;
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    FUN_00856c55(uVar1);
    local_34[0x3c] = 0;
    *local_34 = RefCountedXAlloc<class_BroadcastUpMessage>::vftable;
    local_34[3] = RefCountedXAlloc<class_BroadcastUpMessage>::vftable;
    local_34[4] = RefCountedXAlloc<class_BroadcastUpMessage>::vftable;
    local_34[0x26] = RefCountedXAlloc<class_BroadcastUpMessage>::vftable;
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_BroadcastUpMessage,class_ITask>::vftable;
  local_30[0] = 0;
  if (local_34 != (undefined4 *)0x0) {
    (**(code **)local_34[3])(local_30);
  }
  local_4 = 1;
  if (local_34 != (undefined4 *)0x0) {
    iVar2 = FUN_0084feaa(param_1,0,param_2,param_3,param_4);
    if (iVar2 < 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_BroadcastUpMessage,class_ITask>::vftable;
      if (local_34 != (undefined4 *)0x0) {
        (**(code **)(local_34[3] + 4))(local_30);
      }
    }
    else {
      if (local_34 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = local_34 + 3;
      }
      iVar2 = (**(code **)(*local_40 + 0x6c))(6,puVar3);
      if (iVar2 < 0) {
        local_4 = 0xffffffff;
        local_38 = Ref<class_BroadcastUpMessage,class_ITask>::vftable;
        if (local_34 != (undefined4 *)0x0) {
          (**(code **)(local_34[3] + 4))(local_30);
        }
      }
      else {
        if (local_34 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = local_34 + 3;
        }
        FUN_00840b75(puVar3);
        local_4 = 0xffffffff;
        local_38 = Ref<class_BroadcastUpMessage,class_ITask>::vftable;
        if (local_34 != (undefined4 *)0x0) {
          (**(code **)(local_34[3] + 4))(local_30);
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

