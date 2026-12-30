// FUN_0094e756 at 0094e756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0094e756(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  char local_408 [512];
  char local_208 [512];
  int local_8;
  
  FUN_005d8620(local_208,param_1);
  FUN_005d8630(local_208,param_2);
  FUN_005d8620(local_408,param_3);
  FUN_005d8630(local_408,param_4);
  iVar5 = 0;
  iVar6 = 0;
  sVar2 = _strlen(local_208);
  if (0 < (int)sVar2) {
    do {
      cVar1 = FUN_0094e720(local_208[iVar6]);
      if (cVar1 != '\0') {
        local_208[iVar5] = cVar1;
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
      sVar2 = _strlen(local_208);
    } while (iVar6 < (int)sVar2);
  }
  local_208[iVar5] = '\0';
  iVar5 = 0;
  iVar6 = 0;
  sVar2 = _strlen(local_408);
  if (0 < (int)sVar2) {
    do {
      cVar1 = FUN_0094e720(local_408[iVar6]);
      if (cVar1 != '\0') {
        local_408[iVar5] = cVar1;
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
      sVar2 = _strlen(local_408);
    } while (iVar6 < (int)sVar2);
  }
  local_8 = 0;
  local_408[iVar5] = '\0';
  iVar5 = 0;
  while( true ) {
    sVar2 = _strlen(local_408);
    sVar3 = _strlen(local_208);
    pcVar4 = local_208;
    if (sVar2 <= sVar3) {
      pcVar4 = local_408;
    }
    sVar2 = _strlen(pcVar4);
    if ((int)sVar2 <= iVar5) break;
    if (local_208[iVar5] == local_408[iVar5]) {
      local_8 = local_8 + 1;
    }
    iVar5 = iVar5 + 1;
  }
  sVar2 = _strlen(local_408);
  sVar3 = _strlen(local_208);
  pcVar4 = local_208;
  if (sVar2 <= sVar3) {
    pcVar4 = local_408;
  }
  sVar2 = _strlen(pcVar4);
  fVar7 = (float10)(int)sVar2;
  if ((int)sVar2 < 0) {
    fVar7 = fVar7 + (float10)_DAT_00ca919c;
  }
  return (float10)local_8 / fVar7;
}

