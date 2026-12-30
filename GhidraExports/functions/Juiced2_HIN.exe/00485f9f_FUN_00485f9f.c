// FUN_00485f9f at 00485f9f

void FUN_00485f9f(int param_1)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(in_EAX + 0x1e4);
  while( true ) {
    if (piVar4 == *(int **)(in_EAX + 0x1e8)) goto LAB_00486008;
    if (*(int *)*piVar4 == param_1) break;
    piVar4 = piVar4 + 1;
  }
  FUN_0056e3b0(*piVar4);
  piVar1 = *(int **)(in_EAX + 0x1e8);
  piVar2 = piVar4 + 1;
  iVar3 = (int)piVar2 - (int)piVar4;
  if (piVar2 != piVar1) {
    do {
      if (piVar4 != (int *)0x0) {
        *piVar4 = *piVar2;
      }
      piVar2 = piVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (piVar2 != *(int **)(in_EAX + 0x1e8));
  }
  *(int **)(in_EAX + 0x1e8) = piVar1 + -(iVar3 >> 2);
LAB_00486008:
  piVar4 = (int *)**(int **)(in_EAX + 0x310);
  while( true ) {
    if (piVar4 == *(int **)(in_EAX + 0x310)) {
      return;
    }
    if (((int *)piVar4[2])[0xb] == param_1) break;
    piVar4 = (int *)*piVar4;
  }
  (**(code **)(*(int *)piVar4[2] + 8))(1);
  piVar2 = (int *)piVar4[1];
  iVar3 = *piVar4;
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  FUN_0056e3b0((int)piVar4);
  return;
}

