// FUN_008a9528 at 008a9528

longlong FUN_008a9528(short *param_1)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  int iVar4;
  ushort *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  psVar3 = param_1;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  iVar4 = (int)psVar3 - (int)(param_1 + 1) >> 1;
  uVar7 = 1;
  lVar2 = 0;
  if (iVar4 != 0) {
    puVar5 = (ushort *)(param_1 + iVar4 + -1);
    lVar2 = 0;
    do {
      lVar6 = __allmul(*puVar5 - 0x30,(int)(*puVar5 - 0x30) >> 0x1f,uVar7);
      lVar2 = lVar6 + lVar2;
      uVar7 = __allmul(uVar7,10,0);
      iVar4 = iVar4 + -1;
      puVar5 = puVar5 + -1;
    } while (iVar4 != 0);
  }
  return lVar2;
}

