// FUN_005cdff0 at 005cdff0

void __fastcall FUN_005cdff0(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)param_2 - (int)in_EAX;
  iVar1 = *(int *)(param_3 + 4);
  for (piVar3 = in_EAX; piVar3 != param_2; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      *piVar3 = 0;
    }
  }
  if (param_2 != *(int **)(param_3 + 4)) {
    do {
      if (in_EAX != (int *)0x0) {
        *in_EAX = *param_2;
      }
      if (*param_2 != 0) {
        *param_2 = 0;
      }
      param_2 = param_2 + 1;
      in_EAX = in_EAX + 1;
    } while (param_2 != *(int **)(param_3 + 4));
  }
  *(int *)(param_3 + 4) = iVar1 + (iVar2 >> 2) * -4;
  return;
}

