// FUN_004f0c41 at 004f0c41

int FUN_004f0c41(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int local_c;
  uint local_8;
  
  iVar11 = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  uVar5 = (int)pcVar4 - (int)(param_2 + 1);
  if (uVar5 < 9) {
    iVar6 = *(int *)(param_1 + 0x18);
    iVar7 = *(int *)(iVar6 + 0x3c) + iVar6;
    iVar1 = *(ushort *)(iVar7 + 0x14) + 0x18 + iVar7;
    uVar8 = (uint)*(ushort *)(iVar7 + 6);
    local_8 = 0;
    if (uVar8 != 0) {
      local_c = iVar1 - (int)param_2;
      do {
        iVar11 = iVar1;
        uVar9 = 0;
        bVar3 = true;
        pcVar10 = param_2;
        if (pcVar4 != param_2 + 1) {
          do {
            if ((int)*pcVar10 != (uint)(byte)pcVar10[local_c]) goto LAB_004f0ce4;
            uVar9 = uVar9 + 1;
            pcVar10 = pcVar10 + 1;
          } while (uVar9 < uVar5);
        }
        do {
          if (7 < uVar9) break;
          if (*(char *)(iVar11 + uVar9) != '\0') {
            bVar3 = false;
          }
          uVar9 = uVar9 + 1;
        } while (bVar3);
        if (bVar3) break;
LAB_004f0ce4:
        local_8 = local_8 + 1;
        local_c = local_c + 0x28;
        iVar1 = iVar11 + 0x28;
      } while (local_8 < uVar8);
    }
    if (local_8 == uVar8) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar11 + 0xc) + iVar6;
      if (param_3 != (int *)0x0) {
        *param_3 = iVar11;
      }
    }
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}

