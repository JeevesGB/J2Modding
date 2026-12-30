// FUN_009cda35 at 009cda35

int __thiscall FUN_009cda35(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_009cfd8a(param_2,param_3,&DAT_0044cc74,param_1 + 4);
  if (-1 < iVar1) {
    iVar1 = FUN_009cfde8(param_2,param_3,L"mediaType",param_1 + 0x14);
    if (-1 < iVar1) {
      iVar1 = FUN_009cfe17(param_2,param_3,L"reducedTitle",param_1 + 0x18);
      if (-1 < iVar1) {
        FUN_009cfe17(param_2,param_3,L"reducedDescription",param_1 + 0x1c);
        FUN_009ca78b(param_2,param_3,L"images",param_1 + 0x2c,param_1 + 0x30);
        FUN_009cfde8(param_2,param_3,L"ratingId",param_1 + 0x20);
        FUN_009cfe17(param_2,param_3,L"customGenre",param_1 + 0x28);
        FUN_009cd83d(param_2,param_3);
      }
    }
  }
  param_3 = iVar1;
  return param_3;
}

