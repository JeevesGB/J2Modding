// FUN_009ca645 at 009ca645

int __thiscall FUN_009ca645(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_009cfd8a(param_2,param_3,&DAT_0044cc74,param_1 + 0x14);
  if (-1 < iVar1) {
    iVar1 = FUN_009cfd8a(param_2,param_3,L"mediaId",param_1 + 4);
    if (-1 < iVar1) {
      iVar1 = FUN_009cfde8(param_2,param_3,L"mediaType",param_1 + 0x2c);
      if (-1 < iVar1) {
        FUN_009cfde8(param_2,param_3,L"ratingId",param_1 + 0x30);
      }
    }
  }
  return iVar1;
}

