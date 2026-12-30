// FUN_004022c6 at 004022c6

void __fastcall FUN_004022c6(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  
  if ((in_EAX != 0) && (*(int **)(in_EAX + 8) != (int *)0x0)) {
    *(int *)(in_EAX + 0x28) = param_2;
    if (*(int *)(in_EAX + 0x14) != 0) {
      iVar1 = **(int **)(in_EAX + 8);
      if (param_2 != 0) {
        (**(code **)(iVar1 + 0x34))();
        return;
      }
      (**(code **)(iVar1 + 0x38))(*(int *)(in_EAX + 0x14));
    }
  }
  return;
}

