// FUN_00849d0e at 00849d0e

int __thiscall FUN_00849d0e(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x88) != 2) {
    return -0x7fafffee;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
  if (iVar2 == 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
    if (cVar1 == '\0') {
      uVar3 = (**(code **)(*(int *)(param_1 + -0x10) + 0x1c))();
      (**(code **)(*(int *)(param_1 + -4) + 0x24))(uVar3);
    }
    iVar2 = 0;
  }
  return iVar2;
}

