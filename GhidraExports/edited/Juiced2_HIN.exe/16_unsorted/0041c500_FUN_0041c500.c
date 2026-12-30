// FUN_0041c500 at 0041c500

void FUN_0041c500(int param_1)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)(in_EAX + 0x20);
  (**(code **)(*piVar4 + 0xc))();
  piVar5 = *(int **)(in_EAX + 0x24);
  while( true ) {
    if (piVar5 == *(int **)(in_EAX + 0x28)) {
      (**(code **)(*piVar4 + 4))();
      return;
    }
    if ((*piVar5 != 0) && (*(int *)(param_1 + 4) == *(int *)(*piVar5 + 0xc))) break;
    piVar5 = piVar5 + 1;
  }
  FUN_0056f0d0();
  piVar1 = *(int **)(in_EAX + 0x28);
  piVar2 = piVar5 + 1;
  iVar3 = (int)piVar2 - (int)piVar5;
  if (piVar2 != piVar1) {
    do {
      if (piVar5 != (int *)0x0) {
        *piVar5 = *piVar2;
      }
      piVar2 = piVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (piVar2 != *(int **)(in_EAX + 0x28));
  }
  *(int **)(in_EAX + 0x28) = piVar1 + -(iVar3 >> 2);
  (**(code **)(*piVar4 + 4))();
  return;
}

