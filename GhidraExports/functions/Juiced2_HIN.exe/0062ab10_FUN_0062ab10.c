// FUN_0062ab10 at 0062ab10

undefined4 FUN_0062ab10(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  
  if (DAT_007a0f48 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x15c,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_007a0f48 = (undefined4 *)0x0;
    }
    else {
      FUN_00627e70(puVar2);
      *puVar2 = CJETEffectsMgr_OS::vftable;
      puVar2[0x55] = 0;
      puVar2[0x56] = 0;
      DAT_007a0f48 = puVar2;
    }
  }
  else {
    InterlockedIncrement(DAT_007a0f48 + 1);
  }
  bVar4 = DAT_007a0f50 == 0;
  *param_2 = (int)DAT_007a0f48;
  if (bVar4) {
    iVar3 = FUN_0052d131(0x504c);
    if (iVar3 == 0) {
      DAT_007a0f50 = 0;
    }
    else {
      DAT_007a0f50 = FUN_0062c4a0();
    }
    *(undefined4 *)(DAT_007a0f50 + 0x5008) = 0;
  }
  return 1;
}

