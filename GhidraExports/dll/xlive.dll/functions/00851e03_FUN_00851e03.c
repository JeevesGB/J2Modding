// FUN_00851e03 at 00851e03

void __fastcall FUN_00851e03(int param_1)

{
  *(undefined ***)(param_1 + 4) = Ref<class_TSConnection,class_IByteSource>::vftable;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(param_1 + 0xc);
  }
  return;
}

