// FUN_0085035a at 0085035a

void __thiscall FUN_0085035a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 0xc))(param_1 + 8);
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 0xc) + 4))(param_1 + 8);
  }
  return;
}

