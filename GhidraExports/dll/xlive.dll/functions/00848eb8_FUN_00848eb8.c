// FUN_00848eb8 at 00848eb8

void __thiscall FUN_00848eb8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = param_2;
  if (param_2 != 0) {
    (*(code *)**(undefined4 **)(param_2 + 0xc))(param_1 + 8);
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xc) + 4))(param_1 + 8);
  }
  return;
}

