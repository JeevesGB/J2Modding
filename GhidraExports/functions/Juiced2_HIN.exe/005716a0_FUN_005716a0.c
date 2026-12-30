// FUN_005716a0 at 005716a0

int * FUN_005716a0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  *piVar2 = iVar1;
  *(int **)(iVar1 + 4) = piVar2;
  piVar2 = (int *)param_2[2];
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    param_2[2] = 0;
  }
  FUN_0056e3b0((int)param_2);
  *param_1 = iVar1;
  return param_1;
}

