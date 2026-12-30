// FUN_00493b40 at 00493b40

void __fastcall FUN_00493b40(undefined4 param_1,int param_2,byte param_3)

{
  byte bVar1;
  short *psVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  
  bVar3 = 0;
  bVar4 = 0;
  fVar6 = (float)(int)((-(uint)((param_3 >> 6 & 1) != 0) & 0xffff0001) + 0x7fff);
  psVar2 = (short *)(param_2 + 0x58);
  do {
    if (bVar3 < 6) {
      bVar1 = '\x01' << (bVar4 & 0x1f) | 0x40;
    }
    else {
      bVar1 = '\x01' << (bVar4 - 6 & 0x1f) | 0x80;
    }
    if ((bVar1 & param_3) == param_3) {
      fVar7 = (float)(int)*psVar2;
      if ((param_3 >> 6 & 1) == 0) {
        bVar5 = fVar6 < fVar7;
      }
      else {
        bVar5 = fVar7 < fVar6;
      }
      if (!bVar5 && fVar7 != fVar6) {
        fVar6 = fVar7;
      }
    }
    bVar3 = bVar3 + 1;
    bVar4 = bVar4 + 1;
    psVar2 = psVar2 + 1;
  } while (bVar3 < 0xc);
  return;
}

