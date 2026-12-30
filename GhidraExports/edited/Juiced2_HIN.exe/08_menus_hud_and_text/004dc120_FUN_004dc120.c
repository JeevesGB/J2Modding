// FUN_004dc120 at 004dc120

void FUN_004dc120(int param_1)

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
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  uint local_30;
  float local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_40 = 0;
  local_44 = (char *)0x0;
  local_3c = 0;
  FUN_0040c8e8(0);
  FUN_004d182e(&PTR_DAT_00724f7c,&local_44);
  pcVar7 = local_44;
  FUN_004d1876();
  uVar3 = FUN_004d20e3(pcVar7);
  iVar4 = FUN_004d1876();
  *(uint *)(iVar4 + 0x8cc) = uVar3;
  iVar4 = FUN_004d1876();
  iVar4 = *(int *)(iVar4 + 0x8cc);
  *(int *)(param_1 + 0x38) = iVar4;
  iVar5 = FUN_004d1876();
  iVar4 = *(int *)(*(int *)(*(int *)(iVar5 + 0x8bc) + iVar4 * 0x20) + *(int *)(param_1 + 0x30) * 4);
  FUN_00554130(*(int *)(param_1 + 0x40));
  FUN_00554130(*(int *)(param_1 + 0x3c));
  FUN_004d1876();
  local_2c = (float)FUN_00675d40("topcolour");
  FUN_004d1876();
  iVar5 = FUN_00675d40((char *)&PTR_DAT_00724f7c);
  fVar2 = local_2c;
  iVar4 = iVar4 * 0xec + *(int *)(iVar5 + 0x40);
  pcVar7 = (char *)(iVar4 + 0x40);
  *(int *)(param_1 + 0xa8) =
       (*(int *)((int)local_2c + 0x44) - *(int *)((int)local_2c + 0x40)) / 0xec;
  _Str = (char *)0x0;
  if (pcVar7 != (char *)0x0) {
    iVar5 = FUN_00570020(pcVar7);
    iVar4 = iVar4 + iVar5;
    _Str = extraout_ECX;
    if (*(char *)(iVar4 + 0x3e) == '_') {
      _Str = (char *)(iVar4 + 0x3f);
      lVar6 = _atol(_Str);
      *(long *)(param_1 + 0xa8) = lVar6;
    }
  }
  local_30 = 0;
  if (*(int *)(param_1 + 0xa8) != 0) {
    local_34 = 0;
    do {
      FUN_00570730(_Str,local_28,"%d");
      local_2c = (float)(int)local_30;
      if ((int)local_30 < 0) {
        local_2c = local_2c + 4.2949673e+09;
      }
      FUN_00554d50(*(int *)(param_1 + 0x3c),"Ava_Colour_RefCover","Ava_Colour_RefCover",0,local_2c,
                   (char *)0x0,0,-1);
      FUN_00554d50(*(int *)(param_1 + 0x40),"Ava_Colour_Texture","Ava_Colour_Texture",0,local_2c,
                   (char *)(*(int *)((int)fVar2 + 0x40) + local_34),0,-1);
      local_30 = local_30 + 1;
      local_34 = local_34 + 0xec;
      _Str = extraout_ECX_00;
    } while (local_30 < *(uint *)(param_1 + 0xa8));
  }
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  FUN_004d17e4("topcolour",puVar1);
  FUN_0056b560((byte *)*puVar1);
  uVar3 = FUN_0056b610((byte *)*puVar1);
  *(uint *)(param_1 + 0x34) = -(uint)(uVar3 != 0xffffffff) & uVar3;
  FUN_004d1876();
  FUN_004d272f(&PTR_DAT_00724f7c,"topcolour",*(uint *)(param_1 + 0x38),*(int *)(param_1 + 0x30),6,0)
  ;
  FUN_00555530(*(uint *)(*(int *)(param_1 + 0x40) + 0x1c4));
  if (local_44 != (char *)0x0) {
    FUN_0056e3b0((int)local_44);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

