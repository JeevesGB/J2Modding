// FUN_0084a640 at 0084a640

void __thiscall FUN_0084a640(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_2;
  iVar1 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = param_3;
  if (param_3 != 0) {
    (*(code *)**(undefined4 **)(param_3 + 0xc))(param_1 + 0x24);
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xc) + 4))(param_1 + 0x24);
  }
  return;
}

