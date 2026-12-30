// FUN_00916b54 at 00916b54

undefined4 __thiscall FUN_00916b54(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = *(int **)(param_2 + 0x10);
  uVar3 = 0;
  *(undefined4 *)(param_2 + 8) = 1;
  if ((((*piVar2 != 0) || ((float)piVar2[4] <= 0.0)) || ((float)piVar2[2] <= 0.0)) ||
     (fVar1 = (float)piVar2[3], NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0))) {
    uVar3 = 0x80070057;
  }
  else {
    *(int *)(param_1 + 0x7c) = piVar2[4];
    *(int *)(param_1 + 0x74) = piVar2[2];
    *(int *)(param_1 + 0x78) = piVar2[3];
  }
  return uVar3;
}

