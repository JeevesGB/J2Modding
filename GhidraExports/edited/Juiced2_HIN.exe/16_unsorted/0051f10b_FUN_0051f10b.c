// FUN_0051f10b at 0051f10b

void FUN_0051f10b(void)

{
  float10 fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_EDX;
  float10 fVar5;
  
  piVar2 = (int *)FUN_00516b31(-1);
  if ((piVar2[600] == 0) && (*(int *)(DAT_007a08e8 + 0x41c) == 6)) {
    iVar4 = *piVar2;
    iVar3 = FUN_004f6235(DAT_007992a4,0);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x2c) + 0x1a8);
    fVar5 = FUN_0040d196(*(float *)(iVar3 + 0xe88) * *(float *)(iVar3 + 0xe88) +
                         *(float *)(iVar3 + 0xe84) * *(float *)(iVar3 + 0xe84) +
                         *(float *)(iVar3 + 0xe80) * *(float *)(iVar3 + 0xe80));
    fVar1 = (float10)DAT_0078bd18;
    iVar3 = FUN_00516b31(-1);
    if ((*(float *)(iVar4 * 4 + 0x73c + iVar3) < (float)(fVar5 * fVar1)) &&
       ((*(int *)(DAT_007a08e8 + 0x418) == 1 && (*(int *)(DAT_007992a8 + 0x34) == 0)))) {
      iVar4 = FUN_0051b07e(iVar3);
      if (iVar4 == 0) {
        *(float *)(extraout_ECX + extraout_EDX) = (float)(fVar5 * fVar1);
      }
    }
  }
  return;
}

