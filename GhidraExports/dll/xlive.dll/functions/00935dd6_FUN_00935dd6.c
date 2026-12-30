// FUN_00935dd6 at 00935dd6

void FUN_00935dd6(int param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  char *pcVar7;
  ushort uVar8;
  
  pcVar7 = *(char **)(param_1 + 0x14);
  cVar2 = '\0';
  uVar4 = param_2 + *(int *)(param_1 + 0x18);
  bVar1 = 8;
  if ((int)uVar4 < 0) {
    return;
  }
  uVar8 = 0;
  do {
    uVar6 = uVar4 & 0xffff;
    uVar3 = (ushort)bVar1;
    uVar5 = (ushort)uVar4;
    if (uVar8 == 0xf) {
      if (uVar5 < uVar3) {
        cVar2 = cVar2 + (char)uVar6;
      }
      else {
        if (uVar5 == uVar3) {
          *pcVar7 = (char)uVar6 + cVar2;
          pcVar7 = pcVar7 + 1;
          cVar2 = '\0';
          bVar1 = 8;
          goto LAB_00935e6a;
        }
        uVar6 = uVar6 - bVar1;
        uVar4 = (uVar6 & 0xffff) >> 3;
        *pcVar7 = bVar1 + cVar2;
        memset(pcVar7 + 1,8,uVar4);
        pcVar7 = pcVar7 + 1 + uVar4;
        uVar6 = uVar6 & 7;
        cVar2 = (char)uVar6;
LAB_00935e66:
        bVar1 = 8;
      }
LAB_00935e68:
      bVar1 = bVar1 - (char)uVar6;
    }
    else {
      if (uVar5 < uVar3) goto LAB_00935e68;
      if (uVar5 != uVar3) {
        if (cVar2 != '\0') {
          *pcVar7 = cVar2;
        }
        uVar6 = uVar6 - bVar1;
        cVar2 = '\0';
        pcVar7 = pcVar7 + ((uVar6 & 0xffff) >> 3) + 1;
        uVar6 = (uint)((byte)uVar6 & 7);
        goto LAB_00935e66;
      }
      if (cVar2 != '\0') {
        *pcVar7 = cVar2;
      }
      pcVar7 = pcVar7 + 1;
      bVar1 = 8;
      cVar2 = '\0';
    }
LAB_00935e6a:
    uVar8 = *param_3;
    param_3 = param_3 + 1;
    if (uVar8 == 0) {
      if (cVar2 != '\0') {
        *pcVar7 = cVar2;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + **(int **)(param_1 + 0x10);
      return;
    }
    uVar4 = (uint)(uVar8 >> 4);
    uVar8 = uVar8 & 0xf;
  } while( true );
}

