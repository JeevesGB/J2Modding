// FUN_0057cdb0 at 0057cdb0

int FUN_0057cdb0(char *param_1,undefined4 param_2)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  pcVar2 = param_1;
  iVar4 = _toupper((int)*param_1);
  param_1 = (char *)(uint)CONCAT12(0x5c,CONCAT11(0x3a,(char)iVar4));
  iVar4 = (*DAT_00cc75ca)(&param_1);
  if (iVar4 != 5) {
    return -0x7ffff800;
  }
  iVar4 = 0;
  pbVar5 = &DAT_00a10114;
  do {
    if ((uint)pbVar5[-0x7c] == (int)*pcVar2) break;
    if ((uint)*pbVar5 == (int)*pcVar2) {
      iVar4 = iVar4 + 1;
      break;
    }
    pbVar5 = pbVar5 + 0xf8;
    iVar4 = iVar4 + 2;
  } while ((int)pbVar5 < 0xa10dac);
  if (iVar4 == 0x1a) {
    return -0x7ffff7ff;
  }
  puVar1 = &DAT_00a10088 + iVar4 * 0x7c;
  iVar4 = FUN_0057bc80(puVar1);
  uVar3 = param_2;
  pcVar2 = param_1;
  if (iVar4 == 0) {
    if ((((param_1 == (char *)0x0) || (*param_1 != 'M')) || (param_1[1] != 'Q')) ||
       ((param_1[2] != 'C' || (param_1[3] != 'D')))) {
      iVar4 = 0;
      do {
        iVar6 = FUN_0057cd60(puVar1,pcVar2,param_2);
        if (-1 < iVar6) {
          return iVar6;
        }
        (*DAT_00cc74b2)(300);
        iVar4 = iVar4 + 1;
      } while (iVar4 < 1);
    }
    else {
      iVar4 = 0;
      do {
        iVar6 = FUN_0057c870(puVar1,0x51272,uVar3);
        if (-1 < iVar6) {
          return iVar6;
        }
        (*DAT_00cc74b2)(300);
        iVar4 = iVar4 + 1;
      } while (iVar4 < 5);
      iVar4 = 0;
      while (iVar6 = FUN_0057c870(puVar1,0x57a73,uVar3), iVar6 < 0) {
        (*DAT_00cc74b2)(300);
        iVar4 = iVar4 + 1;
        if (4 < iVar4) {
          return iVar6;
        }
      }
    }
    return iVar6;
  }
  if (iVar4 == -1) {
    return -0x7ffff7fe;
  }
  return (iVar4 != -3) + 0x80000803;
}

