// FUN_00607d40 at 00607d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00607d40(char *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 in_EAX;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  
  _DAT_007a0df4 = _DAT_007a0df4 + 1;
  unaff_ESI[1] = 0x4001;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  *unaff_ESI = CJETFont_Base::vftable;
  unaff_ESI[7] = in_EAX;
  unaff_ESI[9] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = 0x3f800000;
  if (param_1 == (char *)0x0) {
    unaff_ESI[8] = 0;
  }
  else {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined4 *)FUN_00571ed0();
    pcVar3 = (char *)FUN_0056e300(pcVar3 + (1 - (int)(param_1 + 1)),0x10,0,0,puVar4);
    unaff_ESI[8] = pcVar3;
    do {
      cVar1 = *param_1;
      *pcVar3 = cVar1;
      param_1 = param_1 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  piVar2 = (int *)unaff_ESI[7];
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
    FUN_005f3930(unaff_ESI[7]);
  }
  return;
}

