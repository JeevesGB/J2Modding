// FUN_004bda53 at 004bda53

int FUN_004bda53(char *param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  uint local_10;
  int local_c;
  int *local_8;
  
  piVar3 = (int *)(in_EAX[4] * 0x70 + *in_EAX);
  local_10 = 0;
  if ((piVar3[1] - *piVar3) / 0x410 != 0) {
    local_c = 0;
    local_8 = piVar3;
    do {
      iVar1 = *local_8;
      iVar2 = __stricmp(*(char **)(iVar1 + local_c + 0xc),param_1);
      if (iVar2 == 0) {
        return iVar1 + local_c;
      }
      local_10 = local_10 + 1;
      local_8 = local_8 + 0x1c;
      local_c = local_c + 0x410;
    } while (local_10 < (uint)((piVar3[1] - *piVar3) / 0x410));
  }
  return 0;
}

