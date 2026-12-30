// FUN_008fd77c at 008fd77c

void FUN_008fd77c(undefined4 param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  char local_18 [16];
  uint local_8;
  
  uVar2 = param_3;
  pcVar1 = param_2;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  pbVar7 = (byte *)&param_1;
  pcVar3 = local_18;
  if (0xf < param_3) {
    pcVar3 = param_2;
  }
  do {
    pcVar6 = pcVar3;
    bVar4 = *pbVar7;
    uVar5 = (uint)bVar4;
    pbVar7 = pbVar7 + 1;
    if (9 < uVar5) {
      if (99 < uVar5) {
        uVar5 = uVar5 % 100;
        *pcVar6 = bVar4 / 100 + 0x30;
        pcVar6 = pcVar6 + 1;
      }
      *pcVar6 = (char)(uVar5 / 10) + '0';
      pcVar6 = pcVar6 + 1;
      bVar4 = (byte)((ulonglong)uVar5 % 10);
    }
    *pcVar6 = bVar4 + 0x30;
    pcVar6[1] = '.';
    pcVar3 = pcVar6 + 2;
  } while (pbVar7 < &param_2);
  pcVar6[1] = '\0';
  if ((param_3 < 0x10) && (0 < (int)param_3)) {
    memcpy(param_2,local_18,param_3);
    pcVar1[uVar2 - 1] = '\0';
  }
  FUN_0045228a();
  return;
}

