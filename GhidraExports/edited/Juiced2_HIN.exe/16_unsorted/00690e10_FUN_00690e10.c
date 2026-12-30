// FUN_00690e10 at 00690e10

void FUN_00690e10(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  piVar1 = param_1 + 0xe;
  param_1[0xf] = param_1[0xe];
  fVar6 = FUN_00690a50(param_1);
  FUN_006908f0((float)fVar6,(int)param_1);
  FUN_006909b0(param_1,(float)fVar6);
  iVar3 = 0;
  if (0 < (param_1[0xf] - *piVar1) / 0xc) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + 4 + *piVar1) = *(undefined4 *)(iVar4 + 4 + *piVar1);
      *(undefined4 *)(iVar4 + 8 + *piVar1) = *(undefined4 *)(iVar4 + 8 + *piVar1);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < (param_1[0xf] - *piVar1) / 0xc);
  }
  piVar5 = param_1 + 0x12;
  FUN_006907a0(0x30 - *(int *)(param_2 + 0x180),piVar1);
  param_1 = (int *)((param_1[0x13] - *piVar5) / 0xc);
  if (0 < (int)param_1) {
    iVar3 = 0;
    puVar2 = (undefined4 *)(param_2 + 4);
    do {
      if (*(int *)(iVar3 + *piVar5) < 0) {
        *puVar2 = 0;
      }
      else {
        *(undefined4 *)(param_2 + 4 + *(int *)(param_2 + 0x180) * 8) =
             *(undefined4 *)(*piVar5 + 8 + iVar3);
        *(undefined4 *)(param_2 + *(int *)(param_2 + 0x180) * 8) = *(undefined4 *)(iVar3 + *piVar5);
        *(int *)(param_2 + 0x180) = *(int *)(param_2 + 0x180) + 1;
      }
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + 0xc;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}

