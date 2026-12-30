// FUN_0086f98a at 0086f98a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0086f98a(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  _DAT_00abeec0 = 0x3d4ccccd;
  DAT_00abec80 = 0x14;
  iVar3 = 0;
  do {
    fVar4 = (float10)_CIpow();
    (&DAT_00abeee0)[iVar3] = (float)fVar4;
    fVar4 = (float10)_CIsqrt();
    iVar3 = iVar3 + 1;
    *(float *)(iVar3 * 4 + 0xabedbc) = (float)fVar4;
    *(float *)(iVar3 * 4 + 0xabeb7c) = 1.0 / (float)fVar4;
  } while (iVar3 < 0x40);
  iVar3 = 0;
  do {
    fVar4 = (float10)_CIpow();
    (&DAT_00abecc0)[iVar3] = (float)fVar4;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x3f);
  iVar3 = 0;
  do {
    uVar1 = FUN_0055efa6();
    *(undefined4 *)((int)&DAT_00abeca0 + iVar3) = uVar1;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x20);
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 4;
    *(float *)((int)&DAT_00abeb60 + iVar3) =
         (float)(extraout_ST0 / (float10)*(float *)((int)&DAT_00a68f98 + iVar3));
    iVar3 = iVar2;
  } while (iVar2 < 0x20);
  return;
}

