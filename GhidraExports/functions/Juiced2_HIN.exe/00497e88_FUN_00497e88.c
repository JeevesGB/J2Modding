// FUN_00497e88 at 00497e88

void FUN_00497e88(float param_1,uint param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int unaff_ESI;
  float fVar4;
  float fVar5;
  
  if ((*(int *)(unaff_ESI + 0x28) != 0) && (*(int *)(unaff_ESI + 0x2c) == 0)) {
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x14) + 0x14);
    fVar4 = (float)iVar1;
    if (iVar1 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    uVar2 = FUN_00497caa(unaff_ESI,fVar4 * param_1);
    fVar4 = param_3 * DAT_0078baec;
    pbVar3 = (byte *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x28) + uVar2);
    *pbVar3 = *pbVar3 & 0xfe;
    pbVar3 = (byte *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x28) + uVar2);
    *pbVar3 = *pbVar3 | param_2 == 1;
    if (-127.0 <= fVar4) {
      if (127.0 < fVar4) {
        fVar4 = 127.0;
      }
    }
    else {
      fVar4 = -127.0;
    }
    fVar5 = param_4 * 0.63661975;
    *(char *)(uVar2 + *(int *)(*(int *)(unaff_ESI + 0x14) + 0x10)) = (char)(int)fVar4;
    fVar4 = -1.0;
    if ((fVar5 < -1.0) || (fVar4 = 1.0, 1.0 < fVar5)) {
      fVar5 = fVar4;
    }
    fVar4 = (float)(int)uVar2;
    *(char *)(uVar2 + *(int *)(*(int *)(unaff_ESI + 0x14) + 0x1c)) = (char)(int)(fVar5 * 127.0);
    if ((int)uVar2 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    FUN_0049735e(fVar4,param_2);
  }
  return;
}

