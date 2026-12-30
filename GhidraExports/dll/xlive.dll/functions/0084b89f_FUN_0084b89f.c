// FUN_0084b89f at 0084b89f

void __fastcall FUN_0084b89f(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d2b55;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  local_4 = 4;
  *(undefined ***)(param_1 + 0x154) = Ref<class_Buffer,class_Buffer>::vftable;
  if (*(int **)(param_1 + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x158) + 4))(param_1 + 0x15c,uVar1);
  }
  local_4._0_1_ = 3;
  *(undefined ***)(param_1 + 300) = Ref<class_Buffer,class_Buffer>::vftable;
  if (*(int **)(param_1 + 0x130) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x130) + 4))(param_1 + 0x134);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  if (0xf < *(uint *)(param_1 + 0x10c)) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(*(undefined4 *)(param_1 + 0xf8));
  }
  *(undefined4 *)(param_1 + 0x10c) = 0xf;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  local_4._0_1_ = 1;
  *(undefined ***)(param_1 + 200) = Ref<class_Buffer,class_Buffer>::vftable;
  if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xcc) + 4))(param_1 + 0xd0);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *(undefined ***)(param_1 + 0x9c) = Ref<class_Buffer,class_Buffer>::vftable;
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 4))(param_1 + 0xa4);
  }
  local_4 = 0xffffffff;
  FUN_00844e1e();
  ExceptionList = local_c;
  return;
}

