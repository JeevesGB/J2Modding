// FUN_0062d360 at 0062d360

void FUN_0062d360(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  DAT_007a10bc = DAT_007a10bc - 0.033333335;
  if (DAT_007a10bc <= 0.0) {
    uVar1 = _rand();
    DAT_007a10bc = (float)(uVar1 & 0xf) * 0.015625 + 0.1;
    uVar1 = _rand();
    uVar2 = _rand();
    uVar3 = _rand();
    fVar4 = DAT_007a10b0 + ((float)(uVar1 & 0x7f) * 0.015625 - 1.0) * DAT_0078b7c4;
    fVar5 = DAT_007a10b8 + ((float)(uVar3 & 0x7f) * 0.015625 - 1.0) * DAT_0078b7c4;
    fVar6 = DAT_007a10b4 + ((float)(uVar2 & 0x7f) * 0.015625 - 1.0) * DAT_0078b7c4;
    DAT_007a10b0 = DAT_00768558;
    if ((DAT_00768558 <= fVar4) && (DAT_007a10b0 = fVar4, 0.1 < fVar4)) {
      DAT_007a10b0 = 0.1;
    }
    DAT_007a10b8 = DAT_00768558;
    if ((DAT_00768558 <= fVar5) && (DAT_007a10b8 = fVar5, 0.1 < fVar5)) {
      DAT_007a10b8 = 0.1;
    }
    DAT_007a10b4 = DAT_00768558;
    if ((DAT_00768558 <= fVar6) && (DAT_007a10b4 = fVar6, 0.1 < fVar6)) {
      DAT_007a10b4 = 0.1;
      return;
    }
  }
  return;
}

