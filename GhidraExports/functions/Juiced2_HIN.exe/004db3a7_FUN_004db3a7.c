// FUN_004db3a7 at 004db3a7

void FUN_004db3a7(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *_Str;
  char *pcVar7;
  float local_54;
  uint local_50;
  int local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_54;
  local_44 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_0040c8e8(0);
  FUN_004d182e("bottom",&local_48);
  pcVar7 = local_48;
  FUN_004d1876();
  uVar3 = FUN_004d20e3(pcVar7);
  iVar4 = FUN_004d1876();
  *(uint *)(iVar4 + 0x8cc) = uVar3;
  iVar4 = FUN_004d1876();
  iVar4 = *(int *)(iVar4 + 0x8cc);
  *(int *)(param_1 + 0x34) = iVar4;
  iVar5 = FUN_004d1876();
  iVar4 = *(int *)(*(int *)(*(int *)(iVar5 + 0x8bc) + iVar4 * 0x20) + *(int *)(param_1 + 0xa0) * 4);
  FUN_00554130(*(int *)(param_1 + 0x3c));
  FUN_00554130(*(int *)(param_1 + 0x38));
  FUN_004d1876();
  local_54 = (float)FUN_00675d40("bottomcolour");
  FUN_004d1876();
  iVar5 = FUN_00675d40("bottom");
  fVar2 = local_54;
  iVar4 = iVar4 * 0xec + *(int *)(iVar5 + 0x40);
  pcVar7 = (char *)(iVar4 + 0x40);
  *(int *)(param_1 + 0x98) =
       (*(int *)((int)local_54 + 0x44) - *(int *)((int)local_54 + 0x40)) / 0xec;
  _Str = (char *)0x0;
  if (pcVar7 != (char *)0x0) {
    iVar5 = FUN_00570020(pcVar7);
    iVar4 = iVar4 + iVar5;
    _Str = extraout_ECX;
    if (*(char *)(iVar4 + 0x3e) == '_') {
      _Str = (char *)(iVar4 + 0x3f);
      lVar6 = _atol(_Str);
      *(long *)(param_1 + 0x98) = lVar6;
    }
  }
  local_50 = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
    local_4c = 0;
    do {
      FUN_00570730(_Str,local_2c,"%d");
      local_54 = (float)(int)local_50;
      if ((int)local_50 < 0) {
        local_54 = local_54 + 4.2949673e+09;
      }
      FUN_00554d50(*(int *)(param_1 + 0x38),"Ava_Colour_RefCover","Ava_Colour_RefCover",0,local_54,
                   (char *)0x0,0,-1);
      FUN_00554d50(*(int *)(param_1 + 0x3c),"Ava_Colour_Texture","Ava_Colour_Texture",0,local_54,
                   (char *)(*(int *)((int)fVar2 + 0x40) + local_4c),0,-1);
      local_50 = local_50 + 1;
      local_4c = local_4c + 0xec;
      _Str = extraout_ECX_00;
    } while (local_50 < *(uint *)(param_1 + 0x98));
  }
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  FUN_004d17e4("bottomcolour",puVar1);
  FUN_0056b560((byte *)*puVar1);
  uVar3 = FUN_0056b610((byte *)*puVar1);
  local_38 = 0x42b20000;
  local_34 = DAT_0078b798;
  *(uint *)(param_1 + 0x30) = -(uint)(uVar3 != 0xffffffff) & uVar3;
  local_30 = 0x43480000;
  FUN_004d1876();
  FUN_004d272f("bottom","bottomcolour",*(uint *)(param_1 + 0x34),*(int *)(param_1 + 0xa0),6,0);
  FUN_00555530(*(uint *)(*(int *)(param_1 + 0x3c) + 0x1c4));
  if (local_48 != (char *)0x0) {
    FUN_0056e3b0((int)local_48);
  }
  __security_check_cookie(local_c ^ (uint)&local_54);
  return;
}

