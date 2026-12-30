// FUN_00aeeb8d at 00aeeb8d

void FUN_00aeeb8d(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar4 = (((int)(param_3 - param_2) >> 10) - ((int)(param_3 - param_2) >> 0x1f) >> 1) * 0x400 +
          param_2;
  FUN_00aee9e3(param_2,uVar4,param_3 - 0x400);
  uVar1 = uVar4;
  while (local_c = uVar1, param_2 < local_c) {
    iVar2 = FUN_00aee6aa(local_c);
    if ((iVar2 != 0) || (iVar2 = FUN_00aee6aa(local_c - 0x400), uVar1 = local_c - 0x400, iVar2 != 0)
       ) break;
  }
  do {
    uVar4 = uVar4 + 0x400;
    uVar1 = uVar4;
    uVar5 = local_c;
    if (param_3 <= uVar4) break;
    iVar2 = FUN_00aee6aa(local_c);
    if ((iVar2 != 0) || (iVar2 = FUN_00aee6aa(uVar4), iVar2 != 0)) break;
  } while( true );
joined_r0x00aeec25:
  local_10 = local_c;
  if (param_3 <= uVar1) {
joined_r0x00aeec62:
    for (; param_2 < local_c; local_c = local_c - 0x400) {
      local_10 = local_10 - 0x400;
      iVar2 = FUN_00aee6aa(uVar5);
      if (iVar2 == 0) {
        iVar2 = FUN_00aee6aa(local_10);
        if (iVar2 != 0) break;
        uVar5 = uVar5 - 0x400;
        FUN_00aee777(uVar5,local_10);
      }
    }
    if (local_c == param_2) {
      if (uVar1 == param_3) {
        *param_1 = uVar5;
        param_1[1] = uVar4;
        return;
      }
      if (uVar4 != uVar1) {
        FUN_00aee777(uVar5,uVar4);
      }
      uVar4 = uVar4 + 0x400;
      uVar3 = uVar5 + 0x400;
      uVar6 = uVar1;
      local_8 = uVar1 + 0x400;
    }
    else {
      local_c = local_c - 0x400;
      if (uVar1 == param_3) {
        uVar3 = uVar5 - 0x400;
        if (local_c != uVar3) {
          FUN_00aee777(local_c,uVar3);
        }
        uVar4 = uVar4 - 0x400;
        uVar5 = uVar3;
        uVar6 = uVar4;
        local_8 = uVar1;
      }
      else {
        local_8 = uVar1 + 0x400;
        uVar3 = uVar5;
        uVar5 = uVar1;
        uVar6 = local_c;
      }
    }
    FUN_00aee777(uVar5,uVar6);
    uVar1 = local_8;
    uVar5 = uVar3;
    goto joined_r0x00aeec25;
  }
  iVar2 = FUN_00aee6aa(uVar1);
  uVar3 = uVar4;
  if (iVar2 == 0) {
    iVar2 = FUN_00aee6aa(uVar5);
    if (iVar2 != 0) goto joined_r0x00aeec62;
    uVar3 = uVar4 + 0x400;
    FUN_00aee777(uVar4,uVar1);
  }
  uVar4 = uVar3;
  uVar1 = uVar1 + 0x400;
  goto joined_r0x00aeec25;
}

