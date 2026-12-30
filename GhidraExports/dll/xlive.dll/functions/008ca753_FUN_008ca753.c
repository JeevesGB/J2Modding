// FUN_008ca753 at 008ca753

undefined4 FUN_008ca753(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *local_c;
  char *local_8;
  
  local_c = *(char **)(param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 0x10);
  if ((1 < uVar3) && (*local_c == '\0')) {
    local_c = local_c + 1;
    uVar3 = uVar3 - 1;
  }
  if (uVar3 < 0x201) {
    uVar1 = *(uint *)(param_1 + 0x18);
    local_8 = *(char **)(param_1 + 0x1c);
    param_1 = uVar1;
    if ((1 < uVar1) && (*local_8 == '\0')) {
      local_8 = local_8 + 1;
      param_1 = uVar1 - 1;
    }
    if (((param_1 < 5) && (uVar3 != 0)) && (param_1 != 0)) {
      iVar2 = -(uVar3 & 7) + 8;
      if (iVar2 != 8) {
        iVar2 = -(uVar3 & 7) + 0x10;
      }
      memset(param_2,0,0x224);
      param_2[2] = uVar3 << 3;
      param_2[3] = uVar3 - 1;
      *param_2 = 0x31415352;
      param_2[1] = iVar2 + uVar3;
      FUN_008ca72c(param_2 + 4,local_8,param_1);
      FUN_008ca72c(param_2 + 5,local_c,uVar3);
      return 0;
    }
  }
  return 0x80090015;
}

