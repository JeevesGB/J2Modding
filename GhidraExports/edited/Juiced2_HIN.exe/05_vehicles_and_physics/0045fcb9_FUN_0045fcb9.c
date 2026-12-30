// FUN_0045fcb9 at 0045fcb9

void FUN_0045fcb9(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined **ppuStack_1c;
  char local_18 [8];
  undefined4 local_10;
  char local_c [4];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = 3;
  puVar1 = param_1;
  do {
    FUN_0045ff50(puVar1);
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_0045ee60();
  FUN_0045ee60();
  iVar2 = 0;
  param_1[0xa5] = 0;
  puVar1 = param_1;
  do {
    *puVar1 = *(undefined4 *)(param_2 + iVar2 * 4);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 0x20;
  } while (iVar2 < 4);
  builtin_strncpy(local_18,"colour1",8);
  local_24 = 0x656c4663;
  uStack_20 = 0x6f436b63;
  local_10._0_1_ = 'c';
  local_10._1_1_ = 'o';
  local_10._2_1_ = 'l';
  local_10._3_1_ = 'o';
  builtin_strncpy(local_c,"ur2",4);
  ppuStack_1c = &PTR_FUN_00726f6c;
  puVar1 = param_1 + 0xe;
  local_38 = 4;
  do {
    iVar2 = puVar1[-0xe];
    local_28 = iVar2;
    if (iVar2 != 0) {
      FUN_0045f6a8((int)(puVar1 + -0xd),(int)local_18,&local_10,"twoToneExp","minReflect",
                   "maxReflect",&local_24,"fFlakie","fFleckPower","fleckLocality","bTryThinFilm",
                   "fFilmThickness",iVar2);
      FUN_0045f6a8((int)puVar1,0x71f5d0,"colour2To","twoToneExpTo","minReflectTo","maxReflectTo",
                   "cFleckColorTo","fFlakieTo","fFleckPowerTo","fFleckLocalityTo","bTryThinFlimTo",
                   "fFilmThicknessTo",iVar2);
      FUN_005d43e0("fPaintLevelPeelAway");
      FUN_0047f00e(&local_3c);
      if (local_3c != 0) {
        FUN_0056f0d0();
        local_3c = 0;
      }
      if (local_4c != 0) {
        FUN_0056f0d0();
        local_4c = 0;
      }
      FUN_005d43e0("painterMAD");
      FUN_0047f00e(&local_54);
      if (local_54 != 0) {
        FUN_0056f0d0();
        local_54 = 0;
      }
      if (local_50 != 0) {
        FUN_0056f0d0();
        local_50 = 0;
      }
      FUN_005d43e0("baseTexture");
      FUN_0047f00e(&local_34);
      if (local_34 != 0) {
        FUN_0056f0d0();
        local_34 = 0;
      }
      if (local_48 != 0) {
        FUN_0056f0d0();
        local_48 = 0;
      }
      FUN_005d43e0("decalTexture");
      FUN_0047f00e(&local_2c);
      if (local_2c != 0) {
        FUN_0056f0d0();
        local_2c = 0;
      }
      if (local_40 != 0) {
        FUN_0056f0d0();
        local_40 = 0;
      }
      FUN_005d43e0("g_bDamage");
      FUN_0047f00e(&local_44);
      if (local_44 != 0) {
        FUN_0056f0d0();
        local_44 = 0;
      }
      if (local_30 != 0) {
        FUN_0056f0d0();
        local_30 = 0;
      }
      FUN_005d4320(local_28,"Car_3");
    }
    puVar1 = puVar1 + 0x20;
    local_38 = local_38 + -1;
  } while (local_38 != 0);
  param_1[0xa6] = 1;
  FUN_00460129();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

