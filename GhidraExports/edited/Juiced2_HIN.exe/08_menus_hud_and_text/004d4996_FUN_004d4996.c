// FUN_004d4996 at 004d4996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d4996(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar3;
  uint local_3c;
  int local_38;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_3c;
  _DAT_00772c0c = 0xffffffff;
  uVar1 = FUN_0056a1a0("AVATARMENU",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  FUN_0054fe70(0);
  FUN_00553e80(*(int *)(param_1 + 0x1c));
  if (*(int *)(DAT_007a08e8 + 0x3b0) != 0) {
    FUN_00570730(extraout_ECX,local_2c,"GadgetIcons_AV_Female");
    FUN_0040c436(&local_3c);
    FUN_00554d50(*(int *)(param_1 + 0x1c),local_2c,local_2c,0,0,"female",
                 -(uint)((local_38 - local_3c & 0xfffffffe) != 0) & local_3c,1);
    FUN_00570730(extraout_ECX_00,local_2c,"GadgetIcons_AV_Male");
    FUN_0040c480(&local_3c);
    FUN_00554d50(*(int *)(param_1 + 0x1c),local_2c,local_2c,0,0,"male",
                 -(uint)((local_38 - local_3c & 0xfffffffe) != 0) & local_3c,1);
    if (local_3c != 0) {
      FUN_0056e3b0(local_3c);
    }
  }
  pcVar3 = *(char **)(*(int *)(param_1 + 0x1c) + 0x4c);
  FUN_004d1876();
  FUN_004d0ef9(pcVar3);
  iVar2 = FUN_004d1876();
  *(undefined4 *)(iVar2 + 0x8a0) = 1;
  iVar2 = FUN_004d1876();
  FUN_004d1f8b(iVar2);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  if (*(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x37c) == 1) {
    pcVar3 = "facial";
  }
  else {
    pcVar3 = "lips";
  }
  FUN_00555b10(*(int *)(param_1 + 0x1c),pcVar3);
  FUN_00555530(*(uint *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x20) = 1;
  __security_check_cookie(local_c ^ (uint)&local_3c);
  return;
}

