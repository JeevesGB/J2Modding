// FUN_0057c870 at 0057c870

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0057c870(int param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  char local_22b5;
  uint local_22b4;
  int local_22b0;
  int local_22ac;
  uint local_22a8;
  undefined1 local_22a4 [4];
  byte local_22a0 [1800];
  undefined4 local_1b98 [1763];
  undefined4 uStack_c;
  
  uStack_c = 0x57c880;
  local_22ac = 0;
  pbVar6 = local_22a0;
  for (iVar2 = 0x1c2; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6 = pbVar6 + 4;
  }
  local_22b0 = 0;
  do {
    puVar5 = local_1b98;
    for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar2 = 0;
    while (uVar1 = FUN_0057bde0(param_1,local_22b0 + param_2), uVar1 != 0) {
      (*DAT_00cc74b2)(0xfa);
      iVar2 = iVar2 + 1;
      if (2 < iVar2) {
        return uVar1;
      }
    }
    uVar4 = 0;
    iVar2 = 0;
    uVar1 = uVar4;
    if (0 < DAT_00ae9248) {
      do {
        uVar4 = FUN_0057b410();
        if ((int)uVar4 < 0) break;
        uVar4 = uVar1 * 2 | uVar4;
        iVar2 = iVar2 + 1;
        uVar1 = uVar4;
      } while (iVar2 < DAT_00ae9248);
    }
    if ((int)uVar4 < 0) {
      if (local_22b0 != 0) {
        return uVar4;
      }
      if (local_22ac != 0) {
        return uVar4;
      }
      if (*(int *)(param_1 + 8) != 2) {
        return uVar4;
      }
      local_22ac = 1;
      pbVar6 = local_22a0;
      for (iVar2 = 0x1c2; iVar2 != 0; iVar2 = iVar2 + -1) {
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6 = pbVar6 + 4;
      }
      FUN_0057dd90(param_1,3);
      puVar5 = local_1b98;
      for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      iVar2 = 0;
      while (uVar1 = FUN_0057bde0(param_1,param_2), uVar1 != 0) {
        (*DAT_00cc74b2)(0xfa);
        iVar2 = iVar2 + 1;
        if (2 < iVar2) {
          FUN_0057dd90(param_1,2);
          return uVar1;
        }
      }
      uVar4 = 0;
      iVar2 = 0;
      uVar1 = uVar4;
      if (0 < DAT_00ae9248) {
        do {
          uVar4 = FUN_0057b410();
          if ((int)uVar4 < 0) break;
          uVar4 = uVar1 * 2 | uVar4;
          iVar2 = iVar2 + 1;
          uVar1 = uVar4;
        } while (iVar2 < DAT_00ae9248);
      }
      if ((int)uVar4 < 0) {
        FUN_0057dd90(param_1,2);
        return uVar4;
      }
      local_22a0[0] = local_22a0[0] << 4 | (byte)uVar4;
    }
    else {
      local_22a0[local_22b0 / 2] = local_22a0[local_22b0 / 2] << 4 | (byte)uVar4;
    }
    local_22b0 = local_22b0 + 1;
  } while (local_22b0 < 0x1e);
  local_22b4 = FUN_0057c140(&local_22ac,local_22a4);
  if ((int)local_22b4 < 0) {
    return 0x80001001;
  }
  cVar3 = (char)local_22ac;
  if (cVar3 == '\0') {
    local_22b4 = 6;
  }
  else if (cVar3 == '\x01') {
    local_22b4 = 0x10;
  }
  else if ((cVar3 == '\x02') || (cVar3 == '\x03')) {
    local_22b4 = ((int)local_22b4 >> 4) * 0x12;
  }
  pbVar6 = local_22a0;
  for (iVar2 = 0x1c2; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6 = pbVar6 + 4;
  }
  local_22b0 = 0;
  if (0 < (int)(local_22b4 * 2)) {
    param_2 = param_2 + 0x1e;
    do {
      puVar5 = local_1b98;
      for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      iVar2 = 0;
      local_22a8 = param_2;
      while (uVar1 = FUN_0057bde0(param_1,param_2), uVar1 != 0) {
        (*DAT_00cc74b2)(0xfa);
        iVar2 = iVar2 + 1;
        if (2 < iVar2) {
          return uVar1;
        }
      }
      uVar4 = 0;
      iVar2 = 0;
      uVar1 = uVar4;
      if (0 < DAT_00ae9248) {
        do {
          uVar4 = FUN_0057b410();
          if ((int)uVar4 < 0) break;
          uVar4 = uVar1 * 2 | uVar4;
          iVar2 = iVar2 + 1;
          uVar1 = uVar4;
        } while (iVar2 < DAT_00ae9248);
      }
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      local_22a0[local_22b0 / 2] = local_22a0[local_22b0 / 2] << 4 | (byte)uVar4;
      local_22b0 = local_22b0 + 1;
      param_2 = local_22a8 + 1;
    } while (local_22b0 < (int)(local_22b4 * 2));
  }
  local_22b5 = (char)local_22ac;
  if ((local_22b5 == '\x02') || (local_22b5 == '\x03')) {
    local_22b4 = ((int)local_22b4 / 0x12) * 0x10;
  }
  puVar5 = local_1b98;
  for (iVar2 = 0x6e4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (local_22b5 == '\x03') {
    local_22b5 = '\x02';
  }
  local_22a8 = local_22b4;
  iVar2 = FUN_0057c6d0(local_22b4,local_22ac,local_22a4);
  *(uint *)(param_3 + 4) = local_22b4;
  param_3[2] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  if (iVar2 == 0) {
    param_3[3] = local_22b5;
    puVar5 = local_1b98;
    puVar7 = (undefined4 *)(param_3 + 8);
    for (uVar1 = local_22b4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar1 = local_22b4 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    return local_22b4 + 8;
  }
  param_3[3] = local_22b5;
  puVar5 = local_1b98;
  puVar7 = (undefined4 *)(param_3 + 8);
  for (uVar1 = local_22b4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (local_22b4 = local_22b4 & 3; local_22b4 != 0; local_22b4 = local_22b4 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  return 0x80001002;
}

