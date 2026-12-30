// FUN_007b1326 at 007b1326

void FUN_007b1326(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  size_t unaff_EDI;
  undefined1 local_74 [88];
  byte local_1c [16];
  size_t sVar3;
  int local_8;
  
  FUN_0047f936(local_74);
  FUN_0048020d(local_74,param_1,param_2);
  FUN_004802c0(local_1c,local_74);
  _memset(param_3,0,unaff_EDI);
  local_8 = 0;
  iVar1 = -(int)param_3;
  do {
    pbVar2 = param_3;
    sVar3 = unaff_EDI;
    if (0 < (int)unaff_EDI) {
      do {
        *pbVar2 = *pbVar2 ^ local_1c[(int)(pbVar2 + iVar1) % 0x10];
        sVar3 = sVar3 - 1;
        pbVar2 = pbVar2 + 1;
      } while (sVar3 != 0);
    }
    local_8 = local_8 + unaff_EDI;
    iVar1 = iVar1 + unaff_EDI;
  } while (local_8 < 0x10);
  return;
}

