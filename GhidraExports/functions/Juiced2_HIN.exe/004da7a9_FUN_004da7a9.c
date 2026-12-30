// FUN_004da7a9 at 004da7a9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004da7a9(int param_1)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar6;
  undefined1 auStack_64 [4];
  int local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_64;
  FUN_004d1876();
  _DAT_00000048 = 0;
  _DAT_0000004c = 1;
  _DAT_00000054 = 1;
  uRam00000090 = uRam00000080;
  _DAT_00000094 = _DAT_00000084;
  _DAT_00000098 = _DAT_00000088;
  uVar3 = FUN_0056a1a0("CELEANIMMENU",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  FUN_004d1876();
  iVar4 = FUN_00675d40("celeAnim");
  local_60 = 0;
  local_5c = 0;
  if ((*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40)) / 0xec != 0) {
    local_58 = 0;
    do {
      pcVar6 = (char *)(*(int *)(iVar4 + 0x40) + local_58);
      local_54 = *(uint *)(pcVar6 + 0xc4);
      FUN_004d1876();
      if ((local_54 & 2) == 0) {
        FUN_004d1876();
        iVar5 = FUN_004d0353();
        if (*(int *)(iVar5 + 0x234) == 0) {
          bVar1 = pcVar6[200] & 1;
          uVar3 = extraout_ECX;
        }
        else {
          FUN_004d1876();
          iVar5 = FUN_004d0353();
          if (*(int *)(iVar5 + 0x234) != 1) goto LAB_004da8e4;
          bVar1 = pcVar6[200] & 2;
          uVar3 = extraout_ECX_00;
        }
        if (bVar1 != 0) {
          FUN_00570730(uVar3,local_50,"GadgetIcons_Num_%02d");
          fVar2 = (float)(int)local_5c;
          if ((int)local_5c < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          FUN_00554d50(*(int *)(param_1 + 0x1c),local_50,local_50,0,fVar2,pcVar6,0,-1);
          local_60 = local_60 + 1;
        }
      }
LAB_004da8e4:
      local_5c = local_5c + 1;
      local_58 = local_58 + 0xec;
    } while (local_5c < (uint)((*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40)) / 0xec));
  }
  FUN_00555530(*(uint *)(param_1 + 0x18));
  pcVar6 = *(char **)(*(int *)(param_1 + 0x1c) + 0x4c);
  FUN_004d1876();
  FUN_004d0ef9(pcVar6);
  __security_check_cookie(local_c ^ (uint)auStack_64);
  return;
}

