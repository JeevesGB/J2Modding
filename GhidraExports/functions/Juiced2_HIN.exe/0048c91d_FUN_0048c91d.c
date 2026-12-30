// FUN_0048c91d at 0048c91d

int * FUN_0048c91d(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  while( true ) {
    if (puVar3 == *(undefined4 **)(param_1 + 8)) {
      return (int *)0x0;
    }
    piVar1 = (int *)*puVar3;
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 == param_2) break;
    puVar3 = puVar3 + 1;
  }
  return piVar1;
}

