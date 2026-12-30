// FUN_0042b93b at 0042b93b

void __fastcall FUN_0042b93b(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  *(undefined ***)(param_2 + -0x98) = CBarrier::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_2 + -0x94) + 4) + -0x94 + param_2) = CBarrier::vftable;
  piVar3 = DAT_007a4c84;
  if (DAT_007a4c80 != DAT_007a4c84) {
    piVar2 = DAT_007a4c80;
    piVar4 = DAT_007a4c84;
    do {
      if (*piVar2 == param_2 + -0x98) {
        piVar4 = piVar2;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != DAT_007a4c84);
    if (piVar4 != DAT_007a4c84) {
      piVar2 = piVar4 + 1;
      piVar3 = DAT_007a4c84 + -((int)piVar2 - (int)piVar4 >> 2);
      piVar1 = DAT_007a4c84;
      for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
        if (piVar4 != (int *)0x0) {
          *piVar4 = *piVar2;
          piVar1 = DAT_007a4c84;
        }
        piVar4 = piVar4 + 1;
      }
    }
  }
  DAT_007a4c84 = piVar3;
  piVar3 = (int *)(param_2 + -4);
  if ((int *)*piVar3 != (int *)0x0) {
    (**(code **)(*(int *)*piVar3 + 0x18))();
  }
  if (*piVar3 != 0) {
    FUN_0056f0d0();
    *piVar3 = 0;
  }
  FUN_00418c9d((int)piVar3);
  return;
}

