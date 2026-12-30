// FUN_005da060 at 005da060

int FUN_005da060(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  char local_84 [64];
  undefined4 local_44;
  undefined4 local_40;
  
  iVar1 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
  piVar3 = (int *)(param_1 + 0x20);
  iVar2 = iVar1 >> 0x1f;
  uVar5 = 0;
  if (iVar1 / 0x84 + iVar2 != iVar2) {
    iVar2 = 0;
    do {
      iVar1 = __stricmp(param_2,(char *)(*piVar3 + iVar2));
      if (iVar1 == 0) {
        return uVar5 * 0x84 + *piVar3;
      }
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + 0x84;
    } while (uVar5 < (uint)((*(int *)(param_1 + 0x24) - *piVar3) / 0x84));
  }
  if (param_3 != 0) {
    _strncpy(local_84,param_2,0x40);
    iVar2 = *(int *)(param_1 + 0x28);
    local_44 = 0;
    local_40 = 0;
    if (*(int *)(param_1 + 0x24) == iVar2 * 0x84 + *piVar3) {
      uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
      if (iVar2 == 0) {
        uVar5 = 1;
      }
      FUN_005da280(piVar3,uVar5);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 **)(param_1 + 0x24) = puVar6 + 0x21;
    if (puVar6 != (undefined4 *)0x0) {
      pcVar4 = local_84;
      for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        puVar6 = puVar6 + 1;
      }
    }
    return *(int *)(param_1 + 0x24) + -0x84;
  }
  return 0;
}

