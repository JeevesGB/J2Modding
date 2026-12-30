// FUN_0052c77c at 0052c77c

void FUN_0052c77c(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  char *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined2 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined *local_8;
  
  *unaff_ESI = CAdManager::vftable;
  unaff_ESI[0x83] = 0;
  unaff_ESI[0x82] = 0;
  unaff_ESI[0x84] = 0;
  unaff_ESI[0x87] = 0;
  unaff_ESI[0x86] = 0;
  unaff_ESI[0x88] = 0;
  unaff_ESI[0x8b] = DAT_007a0b90;
  unaff_ESI[0x8a] = 0;
  unaff_ESI[0x8c] = 0;
  local_28 = "THQ_Juiced_pc_na";
  local_24 = &DAT_0072bfe0;
  local_20 = &DAT_00716880;
  local_1c = 0;
  local_18 = 1;
  local_14 = 1;
  local_10 = 10000;
  local_c = "0x5451081F";
  local_8 = &DAT_00715344;
  puVar1 = FUN_006a9009(&local_28);
  unaff_ESI[1] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    DAT_007a08e5 = 1;
  }
  _memset(unaff_ESI + 2,0,0x200);
  return;
}

