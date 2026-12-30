// FUN_008b5065 at 008b5065

bool __fastcall FUN_008b5065(int param_1)

{
  short sVar1;
  short *psVar2;
  bool bVar3;
  
  psVar2 = (short *)(param_1 + 0x18);
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  bVar3 = (int)psVar2 - (param_1 + 0x1a) >> 1 != 0;
  if (!bVar3) {
    FUN_008b4f48(0x80004005,0x163,0);
  }
  return bVar3;
}

