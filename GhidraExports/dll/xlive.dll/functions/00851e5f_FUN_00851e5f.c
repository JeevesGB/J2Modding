// FUN_00851e5f at 00851e5f

void __fastcall FUN_00851e5f(int param_1)

{
  *(undefined ***)(param_1 + 4) = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(param_1 + 0xc);
  }
  return;
}

