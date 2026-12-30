// FUN_00880062 at 00880062

void __thiscall FUN_00880062(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 4) != 0x3e5)) {
    iVar1 = FUN_0087ffb3();
    if (iVar1 == 0) {
      FUN_0087ffc1();
      goto LAB_0088009a;
    }
  }
  FUN_00880001(param_2);
LAB_0088009a:
  if (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 100))(1);
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}

