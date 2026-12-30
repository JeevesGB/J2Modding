// FUN_0044f677 at 0044f677

void __thiscall FUN_0044f677(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  if (*param_1 != 0) {
    piVar1 = *(int **)((int)this + 4);
    piVar2 = (int *)*piVar1;
    while (piVar3 = piVar2, piVar3 != piVar1) {
      piVar2 = (int *)*piVar3;
      if (*piVar4 == piVar3[2]) {
        FUN_00453c7f((int *)&param_1,piVar3);
      }
    }
    (**(code **)(*(int *)*piVar4 + 0x24))(1);
  }
  return;
}

