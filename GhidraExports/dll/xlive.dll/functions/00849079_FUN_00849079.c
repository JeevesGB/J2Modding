// FUN_00849079 at 00849079

void __fastcall FUN_00849079(int param_1)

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
  *(undefined ***)(param_1 + 0xb0) = Ref<class_Buffer,class_Buffer>::vftable;
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 4))(param_1 + 0xb8,uVar1);
  }
  local_4 = 0xffffffff;
  FUN_00844e1e();
  ExceptionList = local_c;
  return;
}

