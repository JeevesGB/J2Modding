// FUN_00963683 at 00963683

undefined4 __thiscall FUN_00963683(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_8;
  
  if (((*(byte *)(param_1 + 0x25) & 1) != 0) || (iVar3 = FUN_0095324e(*param_1), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)param_1[0x17];
  if (psVar2 == (short *)0x0) {
    local_8 = 0;
  }
  else {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    local_8 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  }
  uVar6 = local_8 + param_4;
  if ((uint)param_1[0x24] < uVar6) {
    return 0x80070057;
  }
  if ((uint)param_1[0x23] <= uVar6) {
    iVar3 = FUN_00936e58(psVar2,(uVar6 + 0x32) * 4);
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    param_1[0x23] = uVar6 + 0x32;
    param_1[0x17] = iVar3;
    *(undefined2 *)(iVar3 + local_8 * 2) = 0;
  }
  if (param_2 < uVar6) {
    iVar3 = (uVar6 - param_4) * 2;
    do {
      *(undefined2 *)(param_1[0x17] + uVar6 * 2) = *(undefined2 *)(param_1[0x17] + iVar3);
      uVar6 = uVar6 - 1;
      iVar3 = iVar3 + -2;
    } while (param_2 < uVar6);
  }
  uVar6 = 0;
  if (param_4 != 0) {
    iVar3 = param_2 * 2;
    do {
      *(undefined2 *)(iVar3 + param_1[0x17]) = *(undefined2 *)(param_3 + uVar6 * 2);
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar6 < param_4);
  }
  FUN_009578cd();
  if (param_2 <= (uint)(param_1[0x1d] + param_1[0x1b])) {
    FUN_009625b9(param_1[0x1d] + param_1[0x1b] + param_4);
  }
  uVar5 = FUN_0095dbe7();
  return uVar5;
}

