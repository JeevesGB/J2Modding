// FUN_008489de at 008489de

void __thiscall FUN_008489de(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_40;
  int *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2804;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_40;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb4;
  ExceptionList = &local_c;
  local_40 = param_3;
  local_34 = (int *)FUN_00862cee(0xa4);
  local_4 = 0;
  local_3c = local_34;
  if (local_34 == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    FUN_00845e83(uVar1);
    local_34[0x28] = 0;
    *local_34 = (int)RefCountedXAlloc<class_SendContext>::vftable;
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_SendContext,class_SendContext>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  local_4 = 1;
  if (local_34 != (int *)0x0) {
    FUN_00845f45(param_1,param_2,local_40);
    FUN_00846623(&local_38);
    if ((*(char *)(param_1 + 0x34) == '\0') || (iVar2 = FUN_00847f9b(), -1 < iVar2)) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_SendContext,class_SendContext>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else {
      local_4 = 0xffffffff;
      local_38 = Ref<class_SendContext,class_SendContext>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

