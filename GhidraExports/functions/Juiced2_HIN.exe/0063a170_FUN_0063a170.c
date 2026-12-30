// FUN_0063a170 at 0063a170

undefined4 FUN_0063a170(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = FUN_00640c60();
  uVar1 = *(undefined4 *)(*piVar2 + 0x2078);
  piVar2 = *(int **)(param_1 + 8);
  FUN_00640c60();
  FUN_00641550(*piVar2,param_2,param_3);
  return uVar1;
}

