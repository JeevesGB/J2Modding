// FUN_008e61e0 at 008e61e0

void FUN_008e61e0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined1 local_450 [256];
  undefined1 local_350 [48];
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_260 [20];
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_260,0,0x50);
  local_474 = 0;
  local_478 = 0;
  local_45c = 0;
  iVar1 = FUN_00559ec9(0xffffffff,0,1,&local_478,&local_45c);
  if (-1 < iVar1) {
    iVar1 = FUN_00538ebc(local_45c,0,local_260,0x50,&local_474,0);
    FUN_004fe7a5(local_45c);
    if (-1 < iVar1) {
      memset(&local_458,0,0x1f8);
      local_458 = local_260[0];
      local_454 = 0x40000;
      FUN_00547c82(local_450,0x80,&DAT_00404374,L"Marketplace System Data");
      FUN_00547ca0(local_350,0x2a,&DAT_0044ef34,"InGameAccessTimes");
      local_46c = 0;
      local_468 = 0;
      local_464 = 0;
      local_460 = 0;
      local_320 = 0;
      local_31c = 0;
      local_318 = 0xfffe07df;
      local_470 = 0;
      iVar1 = FUN_008e5fd4(&local_464);
      if (-1 < iVar1) {
        uVar2 = FUN_0055a424("accesstimes",&local_458,0x24,&local_470,0,0,local_46c,local_468,0);
        if (0 < (int)uVar2) {
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
        FUN_008e6045(&local_464);
        if (-1 < (int)uVar2) {
          iVar1 = FUN_0050120e(L"ico_64x_licensestore.png",local_210,0x104);
          if (-1 < iVar1) {
            iVar1 = FUN_00968542(local_210,&local_460,&local_468);
            if (-1 < iVar1) {
              FUN_0055a21b(&local_458,local_460,local_468,0);
              FUN_00936e40(local_460);
            }
          }
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

