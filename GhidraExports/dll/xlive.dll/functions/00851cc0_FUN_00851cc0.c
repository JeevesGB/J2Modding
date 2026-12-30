// FUN_00851cc0 at 00851cc0

void __fastcall FUN_00851cc0(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2864;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)(param_1 + 0xbc) = Ref<class_IProtocolFrame,class_ITask>::vftable;
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 4))(param_1 + 0xc4,uVar1);
  }
  local_4 = 0xffffffff;
  FUN_00844e1e();
  ExceptionList = local_c;
  return;
}

