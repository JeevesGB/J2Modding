// FUN_008d0656 at 008d0656

uint FUN_008d0656(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  FUN_00937725();
  FUN_0086cada(0x25,FUN_008d00e0,FUN_008d0093);
  uVar1 = FUN_0053c410(0,&local_10);
  local_8 = uVar1;
  if (0 < (int)uVar1) {
    local_8 = uVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)local_8) {
    if (uVar1 == 0) {
      while (iVar2 = FUN_00543191(0x188), iVar2 != 0) {
        iVar3 = FUN_0053b8c8(local_10,0,iVar2,0);
        if (iVar3 != 0) {
          FUN_005431b5(iVar2);
          goto LAB_008d06ed;
        }
        FUN_0086cb58(iVar2 + 0x10,iVar2);
      }
      local_8 = 0x8007000e;
    }
LAB_008d06ed:
    Ordinal_5251(local_10);
    if (-1 < (int)local_8) {
      local_c = 1;
      FUN_0087cfb6();
      iVar2 = 1;
      while( true ) {
        FUN_0087dcf1(param_1,L"Player%u",iVar2);
        iVar2 = FUN_0086cc26(*param_1,0,0);
        if (iVar2 == 0) break;
        local_c = local_c + 1;
        FUN_0087cfb6();
        iVar2 = local_c;
      }
    }
    FUN_0086cac4(0,FUN_008d0262);
  }
  FUN_0086ca9b();
  return local_8;
}

