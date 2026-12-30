// FUN_008d485a at 008d485a

int * __thiscall FUN_008d485a(int *param_1,short param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = (int *)*param_1;
  piVar5 = (int *)0x0;
  piVar6 = piVar3;
  if (piVar3 != (int *)0x0) {
    do {
      sVar1 = (**(code **)(*piVar6 + 8))();
      if (sVar1 == param_2) {
        iVar2 = (**(code **)(*piVar6 + 0xc))();
        piVar3 = piVar6;
        if (iVar2 == param_3) break;
      }
      piVar3 = (int *)(**(code **)*piVar6)();
      piVar5 = piVar6;
      piVar6 = piVar3;
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      if (piVar5 == (int *)0x0) {
        iVar2 = (**(code **)*piVar3)();
        *param_1 = iVar2;
      }
      else {
        iVar2 = *piVar5;
        uVar4 = (**(code **)*piVar3)();
        (**(code **)(iVar2 + 4))(uVar4);
      }
      iVar2 = (**(code **)*piVar3)();
      if (iVar2 == 0) {
        param_1[1] = (int)piVar5;
      }
    }
  }
  return piVar3;
}

