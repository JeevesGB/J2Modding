// FUN_0047472f at 0047472f

undefined4 __fastcall FUN_0047472f(int param_1)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  int unaff_ESI;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  
  if ((DAT_007d4770 == 0) || (ABS(*(float *)(*(int *)(unaff_ESI + 0x270) + 0x2b8)) <= DAT_0078b798))
  {
    FUN_00487278(param_1);
    iVar3 = *(int *)(*(int *)(unaff_ESI + 0x270) + 0x24);
    if (iVar3 != 0) {
      FUN_0056f0c0();
    }
    uVar6 = FUN_00497773();
    bVar2 = *(byte *)((int)uVar6 + *(int *)(iVar3 + 0x34));
    FUN_0056f0d0();
    fVar4 = (float)bVar2 - 17.88;
    pfVar1 = (float *)(*(int *)(unaff_ESI + 0x270) + 0x2c0);
    if (fVar4 < *pfVar1 || fVar4 == *pfVar1) {
      if (DAT_007d4774 != 0) {
        fVar4 = *(float *)(*(int *)(*(int *)(unaff_ESI + 0x214) + 0x1b0) + 0x178);
        pfVar1 = (float *)(*(int *)(*(int *)(unaff_ESI + 0x214) + 0x1b4) + 0x178);
        if (fVar4 < *pfVar1 || fVar4 == *pfVar1) {
          iVar3 = *(int *)(*(int *)(unaff_ESI + 0x214) + 0x1b4);
        }
        else {
          iVar3 = *(int *)(*(int *)(unaff_ESI + 0x214) + 0x1b0);
        }
        fVar5 = (*(float *)(iVar3 + 0x178) - 0.2) * 3.3333333;
        fVar4 = 0.0;
        if ((0.0 <= fVar5) && (fVar4 = 1.0, fVar5 <= 1.0)) {
          fVar4 = fVar5;
        }
        if (0.2 < fVar4) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}

