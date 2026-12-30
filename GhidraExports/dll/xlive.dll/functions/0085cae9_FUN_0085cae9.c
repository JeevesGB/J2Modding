// FUN_0085cae9 at 0085cae9

void __fastcall FUN_0085cae9(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d42f5;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)(param_1 + 0x1f0) = Ref<class_Buffer,class_Buffer>::vftable;
  if (*(int **)(param_1 + 500) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 500) + 4))(param_1 + 0x1f8,uVar1);
  }
  local_4 = 0xffffffff;
  FUN_0084bbcf();
  ExceptionList = local_c;
  return;
}

