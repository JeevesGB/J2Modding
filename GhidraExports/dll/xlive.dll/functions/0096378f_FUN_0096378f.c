// FUN_0096378f at 0096378f

undefined4 __thiscall FUN_0096378f(undefined4 *param_1,uint param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  if (((*(byte *)(param_1 + 0x25) & 1) != 0) || (iVar3 = FUN_0095324e(*param_1), iVar3 == 0)) {
    return 0;
  }
  psVar4 = (short *)param_1[0x17];
  if (psVar4 == (short *)0x0) {
    uVar7 = 0;
  }
  else {
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    uVar7 = (int)psVar4 - (int)psVar1 >> 1;
  }
  uVar6 = param_2 + param_3;
  if (uVar7 < uVar6) {
    return 0x80070057;
  }
  iVar3 = (uVar6 - param_3) * 2;
  do {
    *(undefined2 *)(iVar3 + param_1[0x17]) = *(undefined2 *)(param_1[0x17] + uVar6 * 2);
    uVar6 = uVar6 + 1;
    iVar3 = iVar3 + 2;
  } while (uVar6 <= uVar7);
  FUN_009578cd();
  if (param_2 < (uint)(param_1[0x1d] + param_1[0x1b])) {
    FUN_009625b9((param_1[0x1d] + param_1[0x1b]) - param_3);
  }
  uVar5 = FUN_0095dbe7();
  return uVar5;
}

