// FUN_008a15da at 008a15da

int FUN_008a15da(char *param_1,uint param_2,char *param_3,undefined4 *param_4,uint *param_5,
                uint param_6)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint local_10;
  char *local_c;
  int local_8;
  
  iVar3 = 0;
  if ((param_6 & 0x100) == 0) {
    iVar3 = 0;
    if ((param_2 == 0) || (0x7fffffff < param_2)) {
      iVar3 = -0x7ff8ffa9;
    }
  }
  else if (((param_1 == (char *)0x0) && (param_2 != 0)) || (0x7fffffff < param_2)) {
    iVar3 = -0x7ff8ffa9;
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  local_c = param_1;
  local_10 = param_2;
  if (((param_6 & 0x100) != 0) && (param_3 == (char *)0x0)) {
    param_3 = "";
  }
  local_8 = 0;
  if ((param_6 & 0xffffe000) == 0) {
    if (param_2 == 0) {
      if (*param_3 == '\0') goto LAB_008a169d;
      local_8 = (-(uint)(param_1 != (char *)0x0) & 0x23) + 0x80070057;
    }
    else {
      local_8 = 0;
      iVar3 = 0;
      pcVar1 = param_1;
      uVar2 = param_2;
      do {
        if (((0x7ffffffe - param_2) + uVar2 == 0) || (param_3[iVar3] == '\0')) break;
        *pcVar1 = param_3[iVar3];
        pcVar1 = pcVar1 + 1;
        uVar2 = uVar2 - 1;
        iVar3 = iVar3 + 1;
      } while (uVar2 != 0);
      if (uVar2 == 0) {
        pcVar1 = pcVar1 + -1;
        iVar3 = iVar3 + -1;
        local_8 = -0x7ff8ff86;
      }
      *pcVar1 = '\0';
      local_10 = param_2 - iVar3;
      param_1 = param_1 + iVar3;
      local_c = param_1;
      if (-1 < local_8) {
        if (((param_6 & 0x200) != 0) && (1 < local_10)) {
          memset(param_1 + 1,param_6 & 0xff,local_10 - 1);
        }
        goto LAB_008a169d;
      }
    }
  }
  else {
    local_8 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = '\0';
    }
  }
  param_1 = local_c;
  if (((param_6 & 0x1c00) != 0) && (param_2 != 0)) {
    FUN_00982b7c(&local_c,param_6);
    param_1 = local_c;
  }
  if ((local_8 < 0) && (local_8 != -0x7ff8ff86)) {
    return local_8;
  }
LAB_008a169d:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_1;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = local_10;
  }
  return local_8;
}

