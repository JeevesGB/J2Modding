// FUN_006940e0 at 006940e0

undefined4 * FUN_006940e0(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *unaff_ESI;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return (undefined4 *)*unaff_ESI;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar4 = FUN_00571db0();
    puVar5 = (undefined4 *)FUN_0056e300(param_1 * 6,0x10,0,0,piVar4);
    uVar2 = (unaff_ESI[1] - *unaff_ESI) / 6;
    if (*unaff_ESI != 0) {
      uVar6 = uVar2;
      if (param_1 <= uVar2) {
        uVar6 = param_1;
      }
      if (uVar6 != 0) {
        iVar7 = 0;
        puVar8 = puVar5;
        param_1 = uVar6;
        do {
          if (puVar8 != (undefined4 *)0x0) {
            iVar1 = *unaff_ESI;
            *puVar8 = *(undefined4 *)(iVar1 + iVar7);
            *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(iVar1 + iVar7 + 4);
          }
          iVar7 = iVar7 + 6;
          puVar8 = (undefined4 *)((int)puVar8 + 6);
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar5;
    unaff_ESI[1] = (int)puVar5 + uVar2 * 6;
    unaff_ESI[2] = uVar3;
  }
  else {
    iVar7 = unaff_ESI[1] - *unaff_ESI;
    puVar5 = (undefined4 *)(iVar7 * 0x2aaaaaab);
    if (param_1 < (uint)(iVar7 / 6)) {
      puVar5 = (undefined4 *)(*unaff_ESI + param_1 * 6);
      unaff_ESI[1] = (int)puVar5;
      return puVar5;
    }
  }
  return puVar5;
}

