// FUN_00587b60 at 00587b60

void FUN_00587b60(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int *unaff_ESI;
  uint uVar7;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined8 *)FUN_0056e300(param_1 << 4,0x10,0,0,piVar2);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 4;
    if (*unaff_ESI != 0) {
      uVar6 = uVar7;
      if (param_1 <= uVar7) {
        uVar6 = param_1;
      }
      if (uVar6 != 0) {
        iVar5 = 0;
        puVar4 = puVar3;
        do {
          if (puVar4 != (undefined8 *)0x0) {
            iVar1 = *unaff_ESI;
            *puVar4 = *(undefined8 *)(iVar1 + iVar5);
            puVar4[1] = *(undefined8 *)(iVar1 + iVar5 + 8);
          }
          iVar5 = iVar5 + 0x10;
          puVar4 = puVar4 + 2;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar3;
    unaff_ESI[1] = (int)(puVar3 + uVar7 * 2);
    unaff_ESI[2] = param_1;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
    unaff_ESI[1] = param_1 * 0x10 + *unaff_ESI;
    return;
  }
  return;
}

