// FUN_00890244 at 00890244

undefined4 __fastcall FUN_00890244(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int local_8;
  
  local_8 = param_1;
  if ((*(byte *)(param_1 + 0x4a4) & 4) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x474);
    puVar8 = PTR_u_809_ChangeGamerTile_xur_00a694a4;
  }
  else {
    bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
    if ((bVar1 & 0xc) != 0xc) {
      local_8 = FUN_0086b92a(1,0x28);
      uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x47c));
      uVar9 = 1;
      uVar7 = 0;
      uVar6 = 0;
      piVar5 = &local_8;
      uVar4 = 1;
      uVar3 = FUN_0086b94c(0x39);
      FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar4,piVar5,uVar6,uVar7,uVar9);
      return 0;
    }
    uVar2 = 0;
    puVar8 = PTR_u_807_EditGamerTile_xur_00a69494;
  }
  uVar2 = FUN_009c6370(*(undefined4 *)(param_1 + 4),puVar8,uVar2,0);
  return uVar2;
}

