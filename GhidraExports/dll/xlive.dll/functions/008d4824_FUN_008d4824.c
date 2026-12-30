// FUN_008d4824 at 008d4824

int * __thiscall FUN_008d4824(undefined4 *param_1,short param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    sVar1 = (**(code **)(*piVar3 + 8))();
    if ((sVar1 == param_2) && (iVar2 = (**(code **)(*piVar3 + 0xc))(), iVar2 == param_3)) break;
    piVar3 = (int *)(**(code **)*piVar3)();
  }
  return piVar3;
}

