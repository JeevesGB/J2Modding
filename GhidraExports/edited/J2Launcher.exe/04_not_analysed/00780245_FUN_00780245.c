// FUN_00780245 at 00780245

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00780245(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_1d4 [9];
  undefined4 local_1b0 [96];
  int local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined1 *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x780254;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_1c = 0;
  local_1d4[0] = -1;
  local_1d4[1] = 0xffffffff;
  local_1d4[3] = 1;
  local_30 = 0;
  iVar1 = FUN_0077f99a(param_1,0x2c,1,FUN_0077fc3b,local_1d4);
  if (iVar1 != 0) {
    return 0;
  }
  if ((local_1d4[2] == 0x10) || (local_1d4[2] == 0x11)) {
    if (param_2 == 0) {
      FUN_00762a94(0xd,0xb2,0xc0,s___crypto_asn1_asn1_gen_c_00c864bc,0xa3);
      return 0;
    }
    iVar1 = FUN_0078049c(local_1d4[2],local_1d4[4],param_2);
  }
  else {
    iVar1 = FUN_0077feb3(local_1d4[2]);
  }
  if (iVar1 == 0) {
    return 0;
  }
  if ((local_1d4[0] == -1) && (local_30 == 0)) {
    return iVar1;
  }
  puVar2 = (undefined1 *)FUN_0076648e(iVar1,&local_c);
  local_20 = puVar2;
  FUN_007664b0(iVar1);
  iVar1 = 0;
  local_14 = local_c;
  if (local_1d4[0] != -1) {
    uVar3 = FUN_0076d15e(&local_14,&local_18,local_28,local_2c,puVar2);
    if ((char)uVar3 < '\0') goto LAB_00780474;
    local_20 = (undefined1 *)((int)local_c + ((int)puVar2 - (int)local_14));
    if ((uVar3 & 1) == 0) {
      local_1c = uVar3 & 0x20;
    }
    else {
      local_18 = 0;
      local_1c = 2;
    }
    puVar2 = (undefined1 *)FUN_0076cfc2(0,local_18,local_1d4[0]);
  }
  iVar1 = 0;
  piVar4 = local_1d4 + local_30 * 5;
  if (0 < local_30) {
    do {
      piVar4[4] = (int)(puVar2 + piVar4[3]);
      puVar2 = (undefined1 *)FUN_0076cfc2(0,puVar2 + piVar4[3],*piVar4);
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + -5;
    } while (iVar1 < local_30);
  }
  local_10 = (undefined4 *)FUN_007635ad(puVar2,s___crypto_asn1_asn1_gen_c_00c864bc,0xe5);
  iVar1 = 0;
  local_8 = local_10;
  if (0 < local_30) {
    puVar5 = local_1b0;
    do {
      FUN_0076d253(&local_8,puVar5[-2],*puVar5,puVar5[-4],puVar5[-3]);
      if (puVar5[-1] != 0) {
        *(undefined1 *)local_8 = 0;
        local_8 = (undefined4 *)((int)local_8 + 1);
      }
      iVar1 = iVar1 + 1;
      puVar5 = puVar5 + 5;
    } while (iVar1 < local_30);
  }
  if (local_1d4[0] != -1) {
    FUN_0076d253(&local_8,local_1c,local_18,local_1d4[0],local_1d4[1]);
  }
  puVar5 = local_14;
  puVar6 = local_8;
  for (uVar3 = (uint)local_20 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar3 = (uint)local_20 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  local_24 = local_10;
  iVar1 = FUN_00766474(0,&local_24,puVar2);
LAB_00780474:
  if (local_c != (undefined4 *)0x0) {
    FUN_0076374b(local_c);
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_0076374b(local_10);
    return iVar1;
  }
  return iVar1;
}

