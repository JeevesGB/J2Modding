// FUN_0084f03c at 0084f03c

void FUN_0084f03c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  int local_40;
  undefined4 *puStack_3c;
  undefined **local_38;
  undefined4 *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2f01;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_40;
  ExceptionList = &local_c;
  local_40 = param_3;
  local_34 = (undefined4 *)FUN_0084ddff(DAT_00a647e0 ^ (uint)&stack0xffffffb0);
  local_38 = Ref<class_BroadcastUpContext,class_ITask>::vftable;
  local_30[0] = 0;
  if (local_34 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)((int)local_34 + 0xc))(local_30);
  }
  local_4 = 0;
  if (local_34 != (undefined4 *)0x0) {
    FUN_0084e61a(*(undefined4 *)((int)local_34 + 0x98));
  }
  puVar2 = (undefined4 *)FUN_00862cee(0xa8);
  local_4._0_1_ = 1;
  puStack_3c = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00844ed1();
    puVar2[0x26] = 0xffffffff;
    puVar2[0x27] = 0;
    puVar2[0x28] = 0;
    *puVar2 = RefCountedXAlloc<class_BroadcastUpContext>::vftable;
    puVar2[3] = RefCountedXAlloc<class_BroadcastUpContext>::vftable;
    puVar2[4] = RefCountedXAlloc<class_BroadcastUpContext>::vftable;
  }
  puVar1 = local_34;
  local_4 = (uint)local_4._1_3_ << 8;
  local_34 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)puVar2[3])(local_30);
  }
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)((int)puVar1 + 0xc) + 4))(local_30);
  }
  if (local_34 != (undefined4 *)0x0) {
    local_34[0x26] = param_1;
    (**(code **)(local_34[4] + 0xc))(param_2);
    if (local_38 == (undefined **)0x0) {
      ppuVar3 = (undefined **)0x0;
    }
    else {
      ppuVar3 = local_38 + 3;
    }
    (**(code **)(*DAT_00a63f48 + 100))("BroadcastUpContext",ppuVar3);
    if (local_40 != 0) {
      FUN_0085035a(&local_38);
    }
    local_4 = -1;
    local_38 = Ref<class_BroadcastUpContext,class_ITask>::vftable;
    if (local_34 != (undefined4 *)0x0) {
      (**(code **)(local_34[3] + 4))(local_30);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

