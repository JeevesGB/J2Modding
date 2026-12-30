// FUN_0084b146 at 0084b146

void __fastcall FUN_0084b146(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2a4c;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_3c;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  local_34 = (int *)FUN_00862cee(0x48);
  local_4 = 0;
  local_3c = local_34;
  if (local_34 == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    FUN_0084ab20(uVar2);
    local_34[0x11] = 0;
    *local_34 = (int)RefCountedXAlloc<class_MessageWriteContext>::vftable;
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_MessageWriteContext,class_MessageWriteContext>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  piVar1 = local_34;
  local_4 = 1;
  if (local_34 != (int *)0x0) {
    local_34[6] = 6;
    iVar3 = local_34[8];
    local_34[8] = param_1;
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0xc))(local_34 + 9);
    }
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 0xc) + 4))(piVar1 + 9);
    }
    iVar3 = (**(code **)(*DAT_00a63f48 + 0x98))
                      (*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x1b0),
                       *(undefined4 *)(param_1 + 0x1b4),*(undefined4 *)(param_1 + 0x1b8),
                       *(undefined4 *)(param_1 + 0x1bc),local_34);
    if ((iVar3 < 0) && (iVar3 != -0x7fafffaa)) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_MessageWriteContext,class_MessageWriteContext>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else {
      local_4 = 0xffffffff;
      local_38 = Ref<class_MessageWriteContext,class_MessageWriteContext>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

