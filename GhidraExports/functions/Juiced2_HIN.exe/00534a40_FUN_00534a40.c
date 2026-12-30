// FUN_00534a40 at 00534a40

undefined8 * FUN_00534a40(uint param_1)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *unaff_ESI;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return (undefined8 *)*unaff_ESI;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined8 *)FUN_0056e300(param_1 * 0x28,0x10,0,0,piVar2);
    uVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x28;
    if (*unaff_ESI != 0) {
      uVar7 = uVar1;
      if (param_1 <= uVar1) {
        uVar7 = param_1;
      }
      if (uVar7 != 0) {
        iVar5 = 0;
        puVar6 = puVar3;
        do {
          if (puVar6 != (undefined8 *)0x0) {
            iVar4 = *unaff_ESI + iVar5;
            *puVar6 = *(undefined8 *)(*unaff_ESI + iVar5);
            puVar6[1] = *(undefined8 *)(iVar4 + 8);
            puVar6[2] = *(undefined8 *)(iVar4 + 0x10);
            puVar6[3] = *(undefined8 *)(iVar4 + 0x18);
            puVar6[4] = *(undefined8 *)(iVar4 + 0x20);
          }
          iVar5 = iVar5 + 0x28;
          puVar6 = puVar6 + 5;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar3;
    unaff_ESI[1] = (int)(puVar3 + uVar1 * 5);
    unaff_ESI[2] = param_1;
  }
  else {
    iVar5 = unaff_ESI[1] - *unaff_ESI;
    puVar3 = (undefined8 *)(iVar5 * 0x66666667);
    if (param_1 < (uint)(iVar5 / 0x28)) {
      puVar3 = (undefined8 *)(*unaff_ESI + param_1 * 0x28);
      unaff_ESI[1] = (int)puVar3;
      return puVar3;
    }
  }
  return puVar3;
}

