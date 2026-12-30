// FUN_008b4650 at 008b4650

int FUN_008b4650(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)FUN_00543191(0x10);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
  }
  puVar3 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  local_c = *(int *)(DAT_00a7b31c + 0x7e4);
  uVar1 = *(uint *)(local_c + 0x28);
  FUN_008b354a(uVar1);
  puVar3[3] = param_3;
  iVar2 = 1;
  param_3 = 0;
  if (uVar1 != 0) {
    do {
      if (iVar2 == 0) goto LAB_008b4734;
      puVar3 = (undefined4 *)FUN_00543191(0x498);
      local_10 = puVar3;
      memset(puVar3,0,0x498);
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
      puVar3[3] = param_2[3];
      iVar2 = FUN_008a2dea(param_3);
      puVar3[4] = *(undefined4 *)(iVar2 + 0x14);
      puVar3[5] = *(undefined4 *)(iVar2 + 0x18);
      puVar3[6] = *(undefined4 *)(iVar2 + 0x1c);
      puVar3[7] = *(undefined4 *)(iVar2 + 0x20);
      uVar4 = FUN_008b6a6b(param_3);
      puVar3[8] = uVar4;
      iVar2 = FUN_009c396c(&local_10);
      param_3 = param_3 + 1;
    } while (param_3 < uVar1);
    if (iVar2 == 0) {
LAB_008b4734:
      iVar2 = -0x7fffbffb;
      goto LAB_008b4739;
    }
  }
  iVar2 = FUN_008a39e0(param_1,L"1443_DownloadScene.xur",local_8,0);
LAB_008b4739:
  if (iVar2 < 0) {
    FUN_008b462f(1);
  }
  return iVar2;
}

