// FUN_004867e8 at 004867e8

void FUN_004867e8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  puVar2 = param_1;
  if (*(int *)(param_1[3] + 0x10) != 0) {
    piVar3 = (int *)FUN_00404687(*(undefined4 *)(param_1[3] + 0x10),0);
    if (*piVar3 != 0) {
      iVar1 = *(int *)(puVar2[3] + 0x10);
      for (piVar3 = *(int **)(iVar1 + 0x28); piVar3 != *(int **)(iVar1 + 0x2c); piVar3 = piVar3 + 1)
      {
        piVar4 = FUN_00571db0();
        param_1 = (undefined4 *)FUN_00401063(0x38,0x10,0,0,piVar4);
        if (param_1 == (undefined4 *)0x0) {
          param_1 = (undefined4 *)0x0;
        }
        else {
          iVar5 = *piVar3;
          if (iVar5 != 0) {
            FUN_0056f0c0();
          }
          param_1 = FUN_0048e9d4(param_1,iVar5);
        }
        FUN_004991d5((int *)&param_1);
      }
    }
  }
  return;
}

