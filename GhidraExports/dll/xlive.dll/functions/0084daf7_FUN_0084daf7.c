// FUN_0084daf7 at 0084daf7

void __fastcall FUN_0084daf7(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2d4f;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)(param_1 + 0x44) = Ref<class_IByteSource,class_IByteSource>::vftable;
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))(param_1 + 0x4c,uVar1);
  }
  local_4 = 0xffffffff;
  *(undefined ***)(param_1 + 0x14) = Ref<class_BroadcastDownMessage,class_ITask>::vftable;
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 0xc) + 4))(param_1 + 0x1c);
  }
  ExceptionList = local_c;
  return;
}

