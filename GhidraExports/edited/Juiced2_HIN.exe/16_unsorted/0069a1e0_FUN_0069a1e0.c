// FUN_0069a1e0 at 0069a1e0

undefined4 FUN_0069a1e0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (0 < DAT_007813a8) {
    puVar6 = &DAT_007813ac;
    do {
      pbVar4 = (byte *)*puVar6;
      pbVar2 = param_1;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0069a224:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0069a229;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0069a224;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0069a229:
      if (iVar3 == 0) {
        return (&DAT_007813ac)[iVar5];
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < DAT_007813a8);
  }
  if (DAT_007813a8 == 0x100) {
    FUN_00619650("too many strings");
  }
  pbVar4 = param_1;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  pbVar4 = pbVar4 + (1 - (int)(param_1 + 1));
  if (&PTR_DAT_007897ac < PTR_DAT_007897ac + (int)pbVar4) {
    FUN_00619650("stringbuffer overflow");
  }
  (&DAT_007813ac)[DAT_007813a8] = PTR_DAT_007897ac;
  _memcpy(PTR_DAT_007897ac,param_1,(size_t)pbVar4);
  PTR_DAT_007897ac = PTR_DAT_007897ac + (int)pbVar4;
  puVar6 = &DAT_007813ac + DAT_007813a8;
  DAT_007813a8 = DAT_007813a8 + 1;
  return *puVar6;
}

