// FUN_008584eb at 008584eb

void __thiscall FUN_008584eb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_68;
  undefined4 *local_64;
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined **local_38;
  undefined4 *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d37fc;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_68;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffff88;
  ExceptionList = &local_c;
  local_68 = param_3;
  local_60 = Ref<class_Buffer,class_Buffer>::vftable;
  local_5c = (int *)0x0;
  local_58[0] = 0;
  local_4 = 0;
  iVar2 = FUN_0085b6aa(0,&local_60);
  if (-1 < iVar2) {
    local_34 = (undefined4 *)FUN_00862cee(0xf8);
    local_4._0_1_ = 1;
    local_64 = local_34;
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
    local_4._0_1_ = 0;
    local_38 = Ref<class_BroadcastUpMessage,class_ITask>::vftable;
    local_30[0] = 0;
    if (local_34 != (undefined4 *)0x0) {
      (**(code **)local_34[3])(local_30);
    }
    local_4._0_1_ = 2;
    if (local_34 == (undefined4 *)0x0) {
      local_38 = Ref<class_BroadcastUpMessage,class_ITask>::vftable;
      local_4 = 0xffffffff;
      local_60 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
      goto LAB_008586f9;
    }
    iVar2 = FUN_0084feaa(param_2,1,local_5c,0,0);
    if (iVar2 < 0) {
      local_4 = (uint)local_4._1_3_ << 8;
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
      iVar2 = (**(code **)(*param_1 + 0x6c))(6,puVar3);
      if (-1 < iVar2) {
        if (local_34 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = local_34 + 3;
        }
        FUN_00840b75(puVar3);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_00851024();
        local_4 = 0xffffffff;
        local_60 = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_5c != (int *)0x0) {
          (**(code **)(*local_5c + 4))(local_58);
        }
        goto LAB_008586f9;
      }
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00851024();
    }
  }
  local_60 = Ref<class_Buffer,class_Buffer>::vftable;
  local_4 = 0xffffffff;
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))(local_58);
  }
LAB_008586f9:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

