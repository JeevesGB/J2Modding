// FUN_00462d42 at 00462d42

void FUN_00462d42(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined1 local_4c [4];
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_4c = (undefined1  [4])param_1;
  iVar3 = __stricmp(param_2,"UI_CAR");
  if (iVar3 == 0) {
    local_48[0] = 'u';
    local_48[1] = 'i';
    local_48[2] = 0;
  }
  else {
    pcVar4 = param_2;
    do {
      cVar1 = *pcVar4;
      pcVar4[(int)(local_48 + -(int)param_2)] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  puVar2 = (undefined4 *)(local_4c + 3);
  do {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined4 *)((int)puVar5 + 1) = 0x444f425f;
  *(undefined2 *)((int)puVar5 + 5) = 0x59;
  FUN_0040cb25(local_48);
  iVar3 = -(int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)(local_48 + iVar3)] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  pcVar4 = local_4c + 3;
  do {
    pcVar6 = pcVar4;
    pcVar4 = pcVar6 + 1;
  } while (pcVar6[1] != '\0');
  builtin_strncpy(pcVar6 + 1,"_PRIMER",8);
  FUN_0040cb25(local_48);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

