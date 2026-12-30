// FUN_009607eb at 009607eb

undefined4 __thiscall FUN_009607eb(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if ((param_1[0x17] == 0) || (iVar3 = FUN_0095324e(*param_1), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)param_1[0x17];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  if ((uint)((int)psVar4 - (int)(psVar2 + 1) >> 1) <= (uint)(param_1[0x1d] + param_1[0x1b])) {
    return 0x8000ffff;
  }
  local_14 = 0;
  psVar2 = psVar2 + param_1[0x23];
  local_10 = 0;
  local_c = (float)param_1[0x30];
  local_8 = param_1[0x31];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  iVar3 = FUN_0093889f(param_1[0x16]);
  if (iVar3 == 0) {
    return 0x8000ffff;
  }
  if ((param_1[0x25] & 1) == 0) {
    param_1[0x1b] = param_1[0x1b] + 1;
    if (param_1[0x1b] + 1 <= uVar5) {
      uVar5 = param_1[0x1b] + 1;
    }
    FUN_0091d1a8(iVar3,psVar2,uVar5,param_1[0x18],param_1[0x20],&local_14);
    if (local_c <= (float)param_1[0x30]) goto LAB_009608fb;
  }
  else {
    if ((param_1[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    FUN_0091d1a8(iVar3,psVar2,uVar5,param_1[0x18],param_1[0x20],&local_14);
    if (local_c <= (float)param_1[0x30]) {
      return 0x8000ffff;
    }
  }
  FUN_009602d4(param_2);
LAB_009608fb:
  uVar6 = FUN_0095dbe7();
  return uVar6;
}

