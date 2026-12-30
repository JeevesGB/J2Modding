// FUN_00494f8d at 00494f8d

void __thiscall FUN_00494f8d(void *this,void *param_1)

{
  float fVar1;
  int in_EAX;
  int extraout_ECX;
  int *piVar2;
  int *extraout_ECX_00;
  int *piVar3;
  float fVar4;
  float fVar5;
  
  FUN_00494f44((int)this);
  fVar4 = 0.0;
  FUN_00494f44(extraout_ECX);
  piVar2 = *(int **)(in_EAX + 0x1e4);
  piVar3 = *(int **)(in_EAX + 0x1e8);
  do {
    if (piVar3 == piVar2) break;
    piVar3 = piVar3 + -1;
  } while ((void *)*piVar3 != param_1);
  fVar1 = *(float *)(in_EAX + 0x270);
  piVar3 = piVar3 + 1;
  if (piVar3 != *(int **)(in_EAX + 0x1e8)) {
    do {
      fVar5 = fVar1;
      FUN_00494f44((int)piVar2);
      if (ABS(fVar4 - fVar5) < fVar1) {
        return;
      }
      piVar3 = piVar3 + 1;
      piVar2 = extraout_ECX_00;
    } while (piVar3 != *(int **)(in_EAX + 0x1e8));
  }
  FUN_004950ef(param_1,1);
  return;
}

