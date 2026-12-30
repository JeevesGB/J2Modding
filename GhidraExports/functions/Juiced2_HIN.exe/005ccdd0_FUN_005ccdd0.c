// FUN_005ccdd0 at 005ccdd0

void FUN_005ccdd0(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_005a2f50();
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != *(int **)(param_1 + 0xc)) {
    do {
      FUN_005a2f50();
      fVar3 = FUN_0040d196((local_10 - local_4) * (local_10 - local_4) +
                           (local_14 - local_8) * (local_14 - local_8) +
                           (local_18 - local_c) * (local_18 - local_c));
      fVar4 = (float)(fVar3 * (float10)*(float *)(param_4 + 0x168));
      if (DAT_0076b3e4 == -1) {
LAB_005cce90:
        iVar1 = *piVar2;
        if ((*(float *)(iVar1 + 0xc) <= fVar4) && (fVar4 < *(float *)(iVar1 + 0x10))) {
          FUN_005b5d90(*(int *)(iVar1 + 4),param_2,param_3,param_4);
        }
      }
      else {
        iVar1 = *piVar2;
        if (DAT_0076b3e4 == *(int *)(iVar1 + 8)) {
          fVar4 = (*(float *)(iVar1 + 0x10) + *(float *)(iVar1 + 0xc)) * 0.5;
          goto LAB_005cce90;
        }
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0xc));
  }
  return;
}

