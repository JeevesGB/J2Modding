// FUN_00840ff8 at 00840ff8

void __fastcall FUN_00840ff8(int param_1)

{
  *(undefined ***)(param_1 + 4) = Ref<class_ProtocolQueue,class_ProtocolQueue>::vftable;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(param_1 + 0xc);
  }
  return;
}

