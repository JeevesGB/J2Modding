// FUN_0085ba49 at 0085ba49

void __fastcall FUN_0085ba49(int param_1)

{
  *(undefined ***)(param_1 + 0x100) = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  if (*(int **)(param_1 + 0x104) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x104) + 4))(param_1 + 0x108);
  }
  return;
}

