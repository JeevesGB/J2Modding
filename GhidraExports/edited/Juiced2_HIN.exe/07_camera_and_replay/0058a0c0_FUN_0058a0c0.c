// FUN_0058a0c0 at 0058a0c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0058a0c0(void)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  char local_22 [34];
  
  if (DAT_007a0c74 != 0) {
    FUN_0058a180();
  }
  iVar1 = Ordinal_5310();
  if (iVar1 != 0) {
    FUN_004320d2();
    return 0;
  }
  DAT_0079c334 = Ordinal_5270(3,0);
  pcVar2 = local_22;
  iVar1 = (int)"LocatorV1.5451081F.RTP.*" - (int)pcVar2;
  local_2c = 0x5451081f;
  local_28 = 0x17;
  local_24 = 1000;
  cVar3 = 'L';
  do {
    *pcVar2 = cVar3;
    pcVar2 = pcVar2 + 1;
    cVar3 = pcVar2[iVar1];
  } while (cVar3 != '\0');
  *pcVar2 = '\0';
  Ordinal_5236(&local_2c,&DAT_007a0c78);
  DAT_0079c340 = 1;
  DAT_007a0c74 = 1;
  _DAT_0079c338 = 0;
  DAT_0079c344 = 0;
  DAT_0079c33c = 0;
  return 1;
}

