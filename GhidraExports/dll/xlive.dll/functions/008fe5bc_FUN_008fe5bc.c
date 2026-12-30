// FUN_008fe5bc at 008fe5bc

void __thiscall FUN_008fe5bc(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    piVar2 = (int *)param_2[1];
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    *param_2 = 0;
  }
  param_2[2] = param_3;
  if (param_3 != 0xffffffff) {
    piVar2 = (int *)(param_1 + 0x40);
    if (((int *)*piVar2 == piVar2) || (param_3 <= *(uint *)(*piVar2 + 8))) {
      iVar1 = *piVar2;
      *param_2 = iVar1;
      param_2[1] = (int)piVar2;
      *(int **)(iVar1 + 4) = param_2;
      *piVar2 = (int)param_2;
    }
    else {
      for (piVar2 = *(int **)(param_1 + 0x44); param_3 < (uint)piVar2[2]; piVar2 = (int *)piVar2[1])
      {
      }
      *param_2 = *piVar2;
      param_2[1] = (int)piVar2;
      *(int **)(*piVar2 + 4) = param_2;
      *piVar2 = (int)param_2;
    }
  }
  return;
}

