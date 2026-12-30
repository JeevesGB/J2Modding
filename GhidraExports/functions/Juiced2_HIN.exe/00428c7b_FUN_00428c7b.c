// FUN_00428c7b at 00428c7b

int __fastcall FUN_00428c7b(int *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  
  if (param_1[6] < 3) {
    fVar1 = *(float *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x94);
    iVar2 = *param_1;
    iVar4 = 0;
    if (0 < (param_1[1] - iVar2) / 0x1c) {
      pfVar3 = (float *)(iVar2 + 0x18);
      do {
        if ((pfVar3[-1] <= fVar1) && (fVar1 < *pfVar3)) {
          param_1[6] = param_1[6] + 1;
          return iVar4 * 0x1c + iVar2;
        }
        iVar4 = iVar4 + 1;
        pfVar3 = pfVar3 + 7;
      } while (iVar4 < (param_1[1] - iVar2) / 0x1c);
    }
  }
  return 0;
}

