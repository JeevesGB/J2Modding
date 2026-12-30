// FUN_0051e1ec at 0051e1ec

void __fastcall FUN_0051e1ec(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_3 + 0x10 + *(int *)(param_3 + 0xc) * 8) = param_2;
  builtin_strncpy(local_88,"goals\\",7);
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar5 = &stack0xffffff77;
  do {
    pcVar4 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar4 != '\0');
  pcVar4 = param_4;
  for (uVar3 = (uint)((int)pcVar2 - (int)param_4) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = (int)pcVar2 - (int)param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  FUN_0040cb25(local_88);
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

