// FUN_0076c23d at 0076c23d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076c23d(char *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  char local_30 [28];
  int local_14;
  int local_10;
  byte *local_c;
  int local_8;
  
  local_8 = 0;
  if ((param_3 == 0) || (*(int *)(param_3 + 0x10) == 0)) {
    *param_1 = '\0';
    local_8 = 0;
  }
  else if ((param_4 == 0) && (iVar4 = FUN_0076c1d1(param_3), iVar4 != 0)) {
    pcVar5 = (char *)FUN_0076c062(iVar4);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = (char *)FUN_0076bfd8(iVar4);
    }
    if (param_1 != (char *)0x0) {
      FUN_00769e52(param_1,pcVar5,param_2);
    }
    pcVar6 = pcVar5 + 1;
    do {
      cVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar7 != '\0');
    local_8 = (int)pcVar5 - (int)pcVar6;
  }
  else {
    local_10 = *(int *)(param_3 + 0xc);
    local_c = *(byte **)(param_3 + 0x10);
    local_14 = 1;
    param_3 = 0;
    if (0 < local_10) {
      do {
        bVar3 = false;
        uVar8 = 0;
        while( true ) {
          pbVar1 = local_c + 1;
          local_10 = local_10 + -1;
          bVar2 = *local_c;
          local_c = pbVar1;
          if ((local_10 == 0) && ((char)bVar2 < '\0')) goto LAB_0076c302;
          if (bVar3) {
            iVar4 = FUN_007730e1(param_3,bVar2 & 0x7f);
            if (iVar4 == 0) goto LAB_0076c302;
          }
          else {
            uVar8 = uVar8 | bVar2 & 0x7f;
          }
          if (-1 < (char)bVar2) break;
          if (bVar3) {
LAB_0076c34e:
            iVar4 = FUN_00773783(param_3,param_3,7);
            if (iVar4 == 0) goto LAB_0076c302;
          }
          else {
            if (0x1ffffff < uVar8) {
              if ((param_3 == 0) && (param_3 = FUN_0076aea3(), param_3 == 0)) {
                return -1;
              }
              iVar4 = FUN_0076b0cc(param_3,uVar8);
              if (iVar4 != 0) {
                bVar3 = true;
                goto LAB_0076c34e;
              }
              goto LAB_0076c302;
            }
            uVar8 = uVar8 << 7;
          }
        }
        if (local_14 != 0) {
          local_14 = 0;
          if (uVar8 < 0x50) {
            cVar7 = (char)((ulonglong)uVar8 / 0x28);
            uVar8 = uVar8 + (int)((ulonglong)uVar8 / 0x28) * -0x28;
          }
          else {
            cVar7 = '\x02';
            if (bVar3) {
              iVar4 = FUN_0077317e(param_3,0x50);
              if (iVar4 == 0) goto LAB_0076c302;
            }
            else {
              uVar8 = uVar8 - 0x50;
            }
          }
          if ((param_1 != (char *)0x0) && (0 < param_2)) {
            param_2 = param_2 + -1;
            *param_1 = cVar7 + '0';
            param_1 = param_1 + 1;
          }
          local_8 = local_8 + 1;
        }
        if (bVar3) {
          pcVar5 = (char *)FUN_0077327d(param_3);
          if (pcVar5 == (char *)0x0) {
LAB_0076c302:
            if (param_3 != 0) {
              FUN_0076ae65(param_3);
            }
            return -1;
          }
          pcVar6 = pcVar5;
          do {
            cVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar7 != '\0');
          iVar4 = (int)pcVar6 - (int)(pcVar5 + 1);
          if (param_1 != (char *)0x0) {
            if (0 < param_2) {
              param_2 = param_2 + -1;
              *param_1 = '.';
              param_1 = param_1 + 1;
            }
            FUN_00769e52(param_1,pcVar5,param_2);
            if (param_2 < iVar4) {
              param_1 = param_1 + param_2;
              param_2 = 0;
            }
            else {
              param_1 = param_1 + iVar4;
              param_2 = param_2 - iVar4;
            }
          }
          local_8 = local_8 + 1 + iVar4;
          FUN_0076374b(pcVar5);
        }
        else {
          FUN_0076ad8f(local_30,0x1a,&DAT_00c84744,uVar8);
          pcVar5 = local_30;
          do {
            cVar7 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar7 != '\0');
          iVar4 = (int)pcVar5 - (int)(local_30 + 1);
          if ((param_1 != (char *)0x0) && (0 < param_2)) {
            FUN_00769e52(param_1,local_30,param_2);
            if (param_2 < iVar4) {
              param_1 = param_1 + param_2;
              param_2 = 0;
            }
            else {
              param_1 = param_1 + iVar4;
              param_2 = param_2 - iVar4;
            }
          }
          local_8 = local_8 + iVar4;
        }
        if (local_10 < 1) {
          if (param_3 != 0) {
            FUN_0076ae65(param_3);
            return local_8;
          }
          return local_8;
        }
      } while( true );
    }
  }
  return local_8;
}

