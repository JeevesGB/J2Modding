// FUN_00573350 at 00573350

void FUN_00573350(void)

{
  DWORD DVar1;
  undefined4 local_44 [16];
  undefined4 *local_4;
  
  _memset(local_44,0,0x40);
  local_4 = local_44;
  DVar1 = FUN_00572500();
  if (DVar1 != 0) {
    DAT_00781060 = *local_4;
    DAT_00781064 = local_4[1];
    DAT_00781068 = local_4[2];
    DAT_0078106c = local_4[3];
    DAT_00781070 = local_4[4];
    DAT_00781074 = local_4[5];
    DAT_00781078 = local_4[6];
    local_4 = local_4 + 7;
    FUN_00573410();
  }
  return;
}

