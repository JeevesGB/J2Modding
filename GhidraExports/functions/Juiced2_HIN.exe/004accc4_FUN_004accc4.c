// FUN_004accc4 at 004accc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004accc4(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  FUN_0045eb9e((undefined4 *)(*(int *)(DAT_007992bc + 0x54) + 0xa4));
  *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
  iVar4 = FUN_004a99a3();
  iVar3 = DAT_007992b8;
  *(undefined4 *)(iVar4 + 4) = 3;
  iVar4 = DAT_007a08e8;
  *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) =
       *(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + iVar3;
  _DAT_0077cbf0 = 1;
  _DAT_0077cbf8 = 1;
  pcVar1 = (char *)(param_1 + 1);
  *param_1 = 0x6c616e64;
  pcVar2 = (char *)(param_1 + 2);
  pcVar1[0] = 'a';
  pcVar1[1] = 'b';
  pcVar1[2] = '_';
  pcVar1[3] = 'm';
  pcVar2[0] = 'e';
  pcVar2[1] = 'n';
  pcVar2[2] = 'u';
  pcVar2[3] = '\0';
  *(undefined4 *)(iVar4 + 0x3c4) = 0;
  return;
}

