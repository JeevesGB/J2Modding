// FUN_005f7de0 at 005f7de0

int * FUN_005f7de0(int param_1,int *param_2)

{
  int *piVar1;
  int *in_EAX;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = (int *)(*(int *)(param_1 + 4) + (((int)in_EAX - (int)param_2) / 0x18) * -0x18);
  for (piVar3 = param_2; piVar3 != in_EAX; piVar3 = piVar3 + 6) {
    FUN_005f7bb0(piVar3 + 2);
  }
  if (in_EAX != *(int **)(param_1 + 4)) {
    piVar3 = in_EAX + 2;
    piVar4 = param_2;
    do {
      if (piVar4 != (int *)0x0) {
        *piVar4 = piVar3[-2];
        piVar4[1] = piVar3[-1];
        FUN_005f7e80(piVar4 + 2,piVar3);
      }
      FUN_005f7bb0(piVar3);
      piVar1 = piVar3 + 4;
      piVar3 = piVar3 + 6;
      piVar4 = piVar4 + 6;
    } while (piVar1 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar2;
  if (piVar2 <= param_2) {
    param_2 = piVar2;
  }
  return param_2;
}

