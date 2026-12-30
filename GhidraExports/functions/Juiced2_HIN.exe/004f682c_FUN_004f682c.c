// FUN_004f682c at 004f682c

void FUN_004f682c(int param_1)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 != 0) {
    iVar5 = FUN_0045e59a();
    if ((iVar5 != 0) && (1.0 < *(float *)(param_1 + 0x34))) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      piVar2 = (int *)(param_1 + 0x38 + **(int **)(iVar5 + 0x274) * 4);
      *piVar2 = *piVar2 + 1;
      fVar3 = *(float *)(iVar4 + 0x1c4);
      if (ABS(fVar3) <= 20.0) {
        if (ABS(fVar3) <= 10.0) {
          if ((5.0 < ABS(fVar3)) &&
             (fVar3 = *(float *)(*(int *)(iVar4 + 0x270) + 0xa4),
             pfVar1 = (float *)(*(int *)(iVar5 + 0x270) + 0xa4),
             *pfVar1 <= fVar3 && fVar3 != *pfVar1)) {
            FUN_004f1a45(*(int *)(*(int *)(*(int *)(iVar4 + 0x274) + 0x10) + 8) * 0x78 + 4 +
                         DAT_007992b8,(undefined1 *)0x20,0,DAT_0078f290);
            FUN_004f1a45(*(int *)(*(int *)(*(int *)(iVar5 + 0x274) + 0x10) + 8) * 0x78 + 4 +
                         DAT_007992b8,(undefined1 *)0x21,0,DAT_0078f290);
          }
          goto LAB_004f69a6;
        }
        iVar5 = **(int **)(iVar5 + 0x274);
        iVar4 = **(int **)(iVar4 + 0x274);
        iVar6 = 5;
      }
      else {
        iVar5 = **(int **)(iVar5 + 0x274);
        iVar4 = **(int **)(iVar4 + 0x274);
        iVar6 = 4;
      }
      FUN_004f9ff8((int *)*DAT_007992b0,iVar6,(int)(float)iVar4,(int)(float)iVar5,0);
    }
  }
LAB_004f69a6:
  *(float *)(param_1 + 0x34) =
       *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(param_1 + 0x34);
  return;
}

