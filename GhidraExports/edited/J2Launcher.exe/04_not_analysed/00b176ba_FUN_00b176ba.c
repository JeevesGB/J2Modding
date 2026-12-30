// FUN_00b176ba at 00b176ba

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b176ba(uint param_1,char *param_2,char *param_3)

{
  int *piVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  int local_10;
  char *local_c;
  char local_5;
  
  local_c = (char *)0x0;
  if (param_3 != (char *)0x0) {
    piVar1 = &DAT_0040d700 + ((int)param_1 >> 5);
    iVar10 = (param_1 & 0x1f) * 0x24;
    bVar4 = *(byte *)(*piVar1 + iVar10 + 4);
    if ((bVar4 & 2) == 0) {
      pcVar9 = param_2;
      if (((bVar4 & 0x48) != 0) && (*(char *)(*piVar1 + iVar10 + 5) != '\n')) {
        param_3 = (char *)((int)param_3 + -1);
        *param_2 = *(char *)(*piVar1 + 5 + iVar10);
        pcVar9 = param_2 + 1;
        local_c = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar10) = 10;
      }
      iVar6 = FUN_00498d00(*(undefined4 *)(*piVar1 + iVar10),pcVar9,param_3,&local_10,0);
      if (iVar6 == 0) {
        uVar7 = (*_caseD_1)();
        if (uVar7 == 5) {
          puVar8 = (undefined4 *)FUN_00b15400();
          *puVar8 = 9;
          puVar8 = (undefined4 *)FUN_00b15409();
          *puVar8 = 5;
        }
        else {
          if (uVar7 == 0x6d) {
            return 0;
          }
          __dosmaperr(uVar7);
        }
        return -1;
      }
      if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x80) == 0) {
        return (int)local_c + local_10;
      }
      if ((local_10 == 0) || (*param_2 != '\n')) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
        *pbVar2 = *pbVar2 & 0xfb;
      }
      else {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
        *pbVar2 = *pbVar2 | 4;
      }
      local_c = param_2 + (int)local_c + local_10;
      param_3 = param_2;
      pcVar9 = param_2;
      if (param_2 < local_c) {
        do {
          cVar5 = *param_3;
          if (cVar5 == '\x1a') {
            if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x40) == 0) {
              pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
              *pbVar2 = *pbVar2 | 2;
            }
            break;
          }
          if (cVar5 == '\r') {
            if (param_3 < local_c + -1) {
              if (param_3[1] == '\n') {
                pcVar3 = param_3 + 2;
                goto LAB_00b17847;
              }
LAB_00b17863:
              param_3 = param_3 + 1;
              *pcVar9 = '\r';
            }
            else {
              pcVar3 = param_3 + 1;
              iVar6 = FUN_00498d00(*(undefined4 *)(*piVar1 + iVar10),&local_5,1,&local_10,0);
              if (((iVar6 == 0) && (iVar6 = (*_caseD_1)(), iVar6 != 0)) || (local_10 == 0))
              goto LAB_00b17863;
              if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x48) == 0) {
                if ((pcVar9 == param_2) && (local_5 == '\n')) goto LAB_00b17847;
                __lseeki64_lk(param_1,0xffffffff,0xffffffff,1);
                if (local_5 == '\n') goto LAB_00b17867;
                goto LAB_00b17863;
              }
              if (local_5 == '\n') {
LAB_00b17847:
                param_3 = pcVar3;
                *pcVar9 = '\n';
              }
              else {
                *pcVar9 = '\r';
                *(char *)(*piVar1 + 5 + iVar10) = local_5;
                param_3 = pcVar3;
              }
            }
            pcVar9 = pcVar9 + 1;
            pcVar3 = param_3;
          }
          else {
            *pcVar9 = cVar5;
            pcVar9 = pcVar9 + 1;
            pcVar3 = param_3 + 1;
          }
LAB_00b17867:
          param_3 = pcVar3;
        } while (param_3 < local_c);
      }
      return (int)pcVar9 - (int)param_2;
    }
  }
  return 0;
}

