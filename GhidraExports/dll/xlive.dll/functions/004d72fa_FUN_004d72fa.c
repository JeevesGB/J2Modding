// FUN_004d72fa at 004d72fa

void FUN_004d72fa(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d72b5(param_1,L"xws:Title",param_2 + 8,0x32);
  if (-1 < iVar1) {
    iVar1 = FUN_004d72b5(param_1,L"xws:GameTitle",param_2 + 0xc58,0x32);
    if (-1 < iVar1) {
      iVar1 = FUN_004d72b5(param_1,L"xws:Description",param_2 + 0x6c,500);
      if (-1 < iVar1) {
        iVar1 = FUN_004d72b5(param_1,L"xws:ImageUrl",param_2 + 0x454,0x400);
        if (-1 < iVar1) {
          iVar1 = FUN_004d7016(param_1,L"xws:PointsCost",param_2 + 0xc54);
          if (-1 < iVar1) {
            FUN_004d7055(param_1,L"xws:LegacyOfferId",param_2);
          }
        }
      }
    }
  }
  return;
}

