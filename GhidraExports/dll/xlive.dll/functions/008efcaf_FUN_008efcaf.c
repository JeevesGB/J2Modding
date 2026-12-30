// FUN_008efcaf at 008efcaf

void __thiscall FUN_008efcaf(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2 + 3;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (param_2[4] != 0xffffffff) {
      closesocket(param_2[4]);
      param_2[4] = -1;
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
    }
    *(undefined2 *)(param_2 + 6) = 0;
    if ((param_2[2] & 2U) == 0) {
      piVar1 = (int *)param_2[1];
      iVar2 = *param_2;
      *piVar1 = iVar2;
      *(int **)(iVar2 + 4) = piVar1;
      param_2[1] = (int)param_2;
      *param_2 = (int)param_2;
      FUN_008ef073(param_2);
      FUN_008caa29(param_2);
    }
    else {
      param_2[2] = param_2[2] | 4;
      FUN_008f0c98(param_2 + 8);
      param_2[2] = param_2[2] & 0xfffffffd;
    }
  }
  return;
}

