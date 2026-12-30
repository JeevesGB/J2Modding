// FUN_0083f67f at 0083f67f

void __thiscall FUN_0083f67f(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  undefined4 *local_3c;
  undefined **local_38;
  undefined4 *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d1f67;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_3c;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  uVar4 = (uint)*(ushort *)(param_1 + 0x18e) * 800;
  DVar2 = GetTickCount();
  if (((int)(DVar2 - param_3) < 0) || (uVar4 <= DVar2 - param_3)) {
    local_34 = (undefined4 *)FUN_00862cee(0xb0);
    local_4 = 0;
    local_3c = local_34;
    if (local_34 == (undefined4 *)0x0) {
      local_34 = (undefined4 *)0x0;
    }
    else {
      FUN_0083ebd2(uVar1);
      local_34[0x2a] = 0;
      *local_34 = RefCountedXAlloc<class_KeepAliveMessage>::vftable;
      local_34[3] = RefCountedXAlloc<class_KeepAliveMessage>::vftable;
      local_34[4] = RefCountedXAlloc<class_KeepAliveMessage>::vftable;
      local_34[0x26] = RefCountedXAlloc<class_KeepAliveMessage>::vftable;
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_KeepAliveMessage,class_ITask>::vftable;
    local_30[0] = 0;
    if (local_34 != (undefined4 *)0x0) {
      (**(code **)local_34[3])(local_30);
    }
    local_4 = 1;
    (**(code **)(local_34[3] + 0x20))(uVar4 >> 1);
    iVar3 = (**(code **)(local_38[4] + 0x10))(param_2);
    local_4 = 0xffffffff;
    local_38 = Ref<class_KeepAliveMessage,class_ITask>::vftable;
    if (iVar3 < 0) {
      if (local_34 != (undefined4 *)0x0) {
        (**(code **)(local_34[3] + 4))(local_30);
      }
    }
    else if (local_34 != (undefined4 *)0x0) {
      (**(code **)(local_34[3] + 4))(local_30);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

