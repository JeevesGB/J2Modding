// FUN_004bed54 at 004bed54

int FUN_004bed54(char *param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint local_c;
  int local_8;
  
  piVar3 = (int *)(in_EAX[4] * 0x6c + *in_EAX);
  iVar2 = *piVar3;
  local_c = 0;
  if ((piVar3[1] - iVar2) / 0x410 != 0) {
    local_8 = 0;
    do {
      iVar1 = __stricmp(*(char **)(local_8 + iVar2 + 0xc),param_1);
      if (iVar1 == 0) {
        return local_8 + iVar2;
      }
      iVar2 = *piVar3;
      local_c = local_c + 1;
      local_8 = local_8 + 0x410;
    } while (local_c < (uint)((piVar3[1] - iVar2) / 0x410));
  }
  return 0;
}

