// FUN_008d4cf5 at 008d4cf5

undefined4 __thiscall FUN_008d4cf5(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xbc);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    iVar1 = (**(code **)(*piVar2 + 0x20))();
    if ((iVar1 != 0) && (iVar1 = FUN_008e75e7(), iVar1 == param_2)) break;
    piVar2 = (int *)(**(code **)*piVar2)();
  }
  return 0;
}

