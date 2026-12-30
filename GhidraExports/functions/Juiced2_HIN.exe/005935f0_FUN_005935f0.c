// FUN_005935f0 at 005935f0

undefined8 * FUN_005935f0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *unaff_ESI;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return (undefined8 *)*unaff_ESI;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    puVar4 = (undefined8 *)FUN_0056e300(param_1 * 0xc,0x10,0,0,piVar3);
    uVar2 = (unaff_ESI[1] - *unaff_ESI) / 0xc;
    if (*unaff_ESI != 0) {
      uVar7 = uVar2;
      if (param_1 <= uVar2) {
        uVar7 = param_1;
      }
      if (uVar7 != 0) {
        iVar5 = 0;
        puVar6 = puVar4;
        do {
          if (puVar6 != (undefined8 *)0x0) {
            iVar1 = *unaff_ESI;
            *puVar6 = *(undefined8 *)(iVar1 + iVar5);
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(iVar1 + iVar5 + 8);
          }
          iVar5 = iVar5 + 0xc;
          puVar6 = (undefined8 *)((int)puVar6 + 0xc);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar4;
    unaff_ESI[1] = (int)puVar4 + uVar2 * 0xc;
    unaff_ESI[2] = param_1;
  }
  else {
    iVar5 = unaff_ESI[1] - *unaff_ESI;
    puVar4 = (undefined8 *)(iVar5 * 0x2aaaaaab);
    if (param_1 < (uint)(iVar5 / 0xc)) {
      puVar4 = (undefined8 *)(*unaff_ESI + param_1 * 0xc);
      unaff_ESI[1] = (int)puVar4;
      return puVar4;
    }
  }
  return puVar4;
}

