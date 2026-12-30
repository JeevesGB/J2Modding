// FUN_00490c42 at 00490c42

void FUN_00490c42(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x398) + 4);
  fVar4 = 0.0;
  if (0 < iVar3) {
    piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x398) + 0x34);
    do {
      iVar1 = **(int **)(*piVar2 + 0x2a8);
      if (fVar4 <= *(float *)(iVar1 + 0x7c) / *(float *)(iVar1 + 0x80)) {
        fVar4 = *(float *)(iVar1 + 0x7c) / *(float *)(iVar1 + 0x80);
      }
      piVar2 = piVar2 + 0x20;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

