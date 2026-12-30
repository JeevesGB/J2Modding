// FUN_00b38467 at 00b38467

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b38467(uint param_1,char *param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  int iVar9;
  int _Origin;
  int local_14;
  char *local_10;
  char *local_c;
  char local_5;
  
  if (param_1 < _DAT_10015e00) {
    piVar1 = (int *)(&DAT_10015e20 + ((int)param_1 >> 5) * 4);
    iVar9 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + iVar9 + 4);
    if ((bVar3 & 1) != 0) {
      local_10 = (char *)0x0;
      if ((param_3 == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      pcVar8 = param_2;
      if (((bVar3 & 0x48) != 0) && (*(char *)(*piVar1 + iVar9 + 5) != '\n')) {
        param_3 = param_3 + -1;
        *param_2 = *(char *)(*piVar1 + 5 + iVar9);
        pcVar8 = param_2 + 1;
        local_10 = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar9) = 10;
      }
      _Origin = *(int *)(*piVar1 + iVar9);
      iVar6 = (*_DAT_100110a0)(_Origin,pcVar8,param_3,&local_14,0);
      if (iVar6 == 0) {
        uVar7 = (*_DAT_1001104c)();
        if (uVar7 == 5) {
          _DAT_1001496c = 9;
          _DAT_10014970 = 5;
          return -1;
        }
        if (uVar7 == 0x6d) {
          return 0;
        }
        __dosmaperr(uVar7);
        return -1;
      }
      if ((*(byte *)(*piVar1 + 4 + iVar9) & 0x80) == 0) {
        return (int)local_10 + local_14;
      }
      if ((local_14 == 0) || (*param_2 != '\n')) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar9);
        *pbVar2 = *pbVar2 & 0xfb;
      }
      else {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar9);
        *pbVar2 = *pbVar2 | 4;
      }
      local_10 = param_2 + (int)local_10 + local_14;
      local_c = param_2;
      pcVar8 = param_2;
      if (param_2 < local_10) {
        do {
          cVar4 = *local_c;
          if (cVar4 == '\x1a') {
            if ((*(byte *)(*piVar1 + 4 + iVar9) & 0x40) == 0) {
              pbVar2 = (byte *)(*piVar1 + 4 + iVar9);
              *pbVar2 = *pbVar2 | 2;
            }
            break;
          }
          if (cVar4 == '\r') {
            if (local_c < local_10 + -1) {
              pcVar5 = local_c + 1;
              if (local_c[1] == '\n') {
                local_c = local_c + 2;
                goto LAB_00b385f5;
              }
LAB_00b38611:
              local_c = pcVar5;
              *pcVar8 = '\r';
            }
            else {
              local_c = local_c + 1;
              iVar6 = (*_DAT_100110a0)(*(undefined4 *)(*piVar1 + iVar9),&local_5,1,&local_14,0);
              if (((iVar6 == 0) && (iVar6 = (*_DAT_1001104c)(), pcVar5 = local_c, iVar6 != 0)) ||
                 (pcVar5 = local_c, local_14 == 0)) goto LAB_00b38611;
              if ((*(byte *)(*piVar1 + 4 + iVar9) & 0x48) == 0) {
                if ((pcVar8 == param_2) && (local_5 == '\n')) goto LAB_00b385f5;
                __lseeki64(param_1,0x1ffffffff,_Origin);
                pcVar5 = local_c;
                if (local_5 == '\n') goto LAB_00b38615;
                goto LAB_00b38611;
              }
              if (local_5 == '\n') {
LAB_00b385f5:
                *pcVar8 = '\n';
              }
              else {
                *pcVar8 = '\r';
                *(char *)(*piVar1 + 5 + iVar9) = local_5;
              }
            }
            pcVar8 = pcVar8 + 1;
          }
          else {
            *pcVar8 = cVar4;
            pcVar8 = pcVar8 + 1;
            local_c = local_c + 1;
          }
LAB_00b38615:
        } while (local_c < local_10);
      }
      return (int)pcVar8 - (int)param_2;
    }
  }
  _DAT_10014970 = 0;
  _DAT_1001496c = 9;
  return -1;
}

