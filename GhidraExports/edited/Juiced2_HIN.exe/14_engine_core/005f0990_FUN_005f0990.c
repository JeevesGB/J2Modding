// FUN_005f0990 at 005f0990

undefined4 * FUN_005f0990(undefined4 *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  undefined2 *puVar9;
  char *pcVar10;
  undefined1 local_104 [4];
  char local_100 [256];
  
  FUN_0056ef40();
  *param_1 = jet::public_interface::IGameView::ThreadCmd_setWorldView::vftable;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  param_1[6] = 0;
  FUN_005ef080(piVar1);
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 != 0) {
    local_104 = (undefined1  [4])*piVar1;
    if (local_104 != (undefined1  [4])0x0) {
      pcVar5 = (char *)((int)local_104 + 0x115);
      iVar4 = -(int)pcVar5;
      do {
        cVar2 = *pcVar5;
        pcVar5[(int)(local_100 + iVar4)] = cVar2;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      puVar9 = (undefined2 *)(local_104 + 3);
      do {
        pcVar5 = (char *)((int)puVar9 + 1);
        puVar9 = (undefined2 *)((int)puVar9 + 1);
      } while (*pcVar5 != '\0');
      *puVar9 = 0x20;
      pcVar5 = *(char **)(iVar3 + 0xec);
      pcVar6 = pcVar5;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar10 = local_104 + 3;
      do {
        pcVar8 = pcVar10 + 1;
        pcVar10 = pcVar10 + 1;
      } while (*pcVar8 != '\0');
      pcVar8 = pcVar5;
      for (uVar7 = (uint)((int)pcVar6 - (int)pcVar5) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = (int)pcVar6 - (int)pcVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      _strncpy((char *)((int)local_104 + 0x135),local_100,0x1f);
    }
  }
  FUN_0040c693();
  return param_1;
}

