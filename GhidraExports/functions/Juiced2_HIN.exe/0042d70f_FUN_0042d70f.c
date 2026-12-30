// FUN_0042d70f at 0042d70f

void FUN_0042d70f(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  
  *(undefined ***)(in_EAX + -0xb4) = CDynamicGameModel::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0xb0) + 4) + -0xb0 + in_EAX) =
       CDynamicGameModel::vftable;
  iVar2 = *(int *)(*(int *)(in_EAX + -0xb0) + 4);
  piVar1 = (int *)(in_EAX + -8);
  *(int *)(iVar2 + -0xb4 + in_EAX) = iVar2 + -0xb0;
  FUN_00666040(*(int **)(in_EAX + -0x98),piVar1);
  if (*piVar1 != 0) {
    FUN_0056f0d0();
    *piVar1 = 0;
  }
  FUN_0042debf();
  return;
}

