// FUN_0084dc04 at 0084dc04

void __fastcall FUN_0084dc04(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2d75;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)(param_1 + 0x50) = Ref<class_Buffer,class_Buffer>::vftable;
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 4))(param_1 + 0x58,uVar1);
  }
  local_4 = 0xffffffff;
  *(undefined ***)(param_1 + 0x1c) = Ref<class_IByteReceiver,class_IByteReceiver>::vftable;
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(param_1 + 0x24);
  }
  ExceptionList = local_c;
  return;
}

