// FUN_00851d32 at 00851d32

void __fastcall FUN_00851d32(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_009d30e6;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 1;
  *(undefined ***)(param_1 + 0xe4) = Ref<class_CallbackReceiver,class_IByteReceiver>::vftable;
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0xe8) + 0x10) + 4))(param_1 + 0xec,uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  *(undefined ***)(param_1 + 0xbc) = Ref<class_IByteReceiver,class_IByteReceiver>::vftable;
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 4))(param_1 + 0xc4);
  }
  local_4 = 0xffffffff;
  FUN_00844e1e();
  ExceptionList = local_c;
  return;
}

