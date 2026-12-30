// FUN_00677ef0 at 00677ef0

void FUN_00677ef0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float in_XMM2_Da;
  float fVar5;
  undefined8 uVar6;
  
  if ((DAT_007d49b0 == 0) && (fVar5 = 0.0025, 0.0025 < ABS(in_XMM2_Da))) {
    iVar3 = 0xb;
    do {
      uVar6 = FUN_00677fc0();
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      fVar4 = (float)((uint *)uVar6)[1] * in_XMM2_Da;
      if ((fVar5 < ABS(fVar4)) && (uVar1 = *(uint *)uVar6, uVar1 < 0xfa)) {
        *(uint *)(iVar2 + *(int *)(iVar2 + 0x180) * 8) = uVar1;
        *(float *)(iVar2 + 4 + *(int *)(iVar2 + 0x180) * 8) = fVar4;
        *(int *)(iVar2 + 0x180) = *(int *)(iVar2 + 0x180) + 1;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

