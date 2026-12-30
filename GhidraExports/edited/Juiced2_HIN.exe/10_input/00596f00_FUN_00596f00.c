// FUN_00596f00 at 00596f00

undefined4 * FUN_00596f00(char *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar4 = DAT_007adc90;
  iVar3 = DAT_007a0c80;
  iVar6 = *(int *)(DAT_007adc90 + 8);
  while( true ) {
    if (iVar6 == iVar4) {
      if (param_1 != (char *)0x0) {
        iVar6 = 0;
        if (*param_1 != '\0') {
          do {
            iVar6 = iVar6 + 1;
          } while (param_1[iVar6] != '\0');
          if ((iVar6 == 1) &&
             ((iVar6 = (int)*param_1, iVar6 - 0x30U < 10 || (iVar6 - 0x41U < 0x1a)))) {
            puVar7 = (undefined4 *)FUN_00571ed0();
            puVar7 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar7);
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = CJETDigitalControl_Keyboard::vftable;
              puVar7[1] = iVar3 + iVar6 * 4;
              return puVar7;
            }
          }
        }
      }
      return (undefined4 *)0x0;
    }
    iVar5 = __stricmp(param_1,*(char **)(iVar6 + 0x14));
    if (iVar5 == 0) break;
    iVar5 = *(int *)(iVar6 + 0xc);
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar6 + 4);
      if (iVar6 == *(int *)(iVar5 + 0xc)) {
        do {
          iVar6 = iVar5;
          iVar5 = *(int *)(iVar6 + 4);
        } while (iVar6 == *(int *)(iVar5 + 0xc));
      }
      if (*(int *)(iVar6 + 0xc) != iVar5) {
        iVar6 = iVar5;
      }
    }
    else {
      for (iVar2 = *(int *)(iVar5 + 8); iVar6 = iVar5, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
        iVar5 = iVar2;
      }
    }
  }
  puVar7 = (undefined4 *)FUN_00571ed0();
  puVar7 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar7);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar1 = *(byte *)(iVar6 + 0x10);
  *puVar7 = CJETDigitalControl_Keyboard::vftable;
  puVar7[1] = iVar3 + (uint)bVar1 * 4;
  return puVar7;
}

