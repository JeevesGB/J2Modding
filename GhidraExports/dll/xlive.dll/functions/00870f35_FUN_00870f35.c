// FUN_00870f35 at 00870f35

void FUN_00870f35(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  float fVar2;
  undefined1 *puVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float local_18c [2];
  undefined1 local_184 [4];
  int local_180 [93];
  undefined1 *local_c;
  
  if (0xf < param_2) {
    param_2 = 0x10;
  }
  if (param_2 != 0) {
    local_c = local_184 + -param_3;
    pfVar5 = local_18c + 1;
    iVar7 = (int)local_18c - param_3;
    iVar8 = (int)pfVar5 - param_3;
    piVar4 = (int *)(param_3 + 8);
    iVar6 = (int)local_180 - param_3;
    param_3 = param_2;
    do {
      iVar1 = *piVar4;
      pfVar5[-1] = (float)piVar4[-2];
      *pfVar5 = (float)piVar4[-1];
      fVar2 = (float)*piVar4;
      if (iVar1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      iVar1 = piVar4[1];
      *(float *)(iVar7 + (int)piVar4) = fVar2;
      puVar3 = local_c;
      fVar2 = (float)piVar4[1];
      if (iVar1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(iVar8 + (int)piVar4) = fVar2;
      pfVar5 = pfVar5 + 6;
      *(int *)(puVar3 + (int)piVar4) = piVar4[2];
      *(int *)(iVar6 + (int)piVar4) = piVar4[3];
      piVar4 = piVar4 + 6;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0xb0))(*(int **)(param_1 + 8),param_2,local_18c);
  return;
}

