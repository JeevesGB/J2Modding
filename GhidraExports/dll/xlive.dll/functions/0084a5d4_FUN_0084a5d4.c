// FUN_0084a5d4 at 0084a5d4

void __fastcall FUN_0084a5d4(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d29af;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)(param_1 + 0x1c) = Ref<class_TransactedWebMessage,class_ITask>::vftable;
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0xc) + 4))(param_1 + 0x24,uVar1);
  }
  local_4 = 0xffffffff;
  FUN_0085d3df();
  ExceptionList = local_c;
  return;
}

