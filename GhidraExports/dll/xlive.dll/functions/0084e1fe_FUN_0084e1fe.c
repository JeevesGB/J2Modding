// FUN_0084e1fe at 0084e1fe

undefined4 __thiscall FUN_0084e1fe(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  piVar1 = *(int **)(param_1 + 0x38);
  *(undefined4 **)(param_1 + 0x38) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x3c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x3c);
  }
  if (param_1 == 0x10) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -4;
  }
  (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x2c),iVar2,param_3);
  piVar1 = *(int **)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x3c);
  }
  uVar3 = 2;
  if (*(char *)(param_1 + 0x60) != '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
  }
  return uVar3;
}

