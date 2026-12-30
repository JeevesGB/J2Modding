// FUN_0042a2a1 at 0042a2a1

void FUN_0042a2a1(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_ESI;
  uint uVar7;
  
  uVar1 = param_1;
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    puVar2 = (undefined4 *)FUN_00401086(param_1 << 4);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 4;
    if (*unaff_ESI != 0) {
      uVar3 = uVar7;
      if (param_1 <= uVar7) {
        uVar3 = param_1;
      }
      if (uVar3 != 0) {
        iVar6 = 0;
        puVar5 = puVar2;
        param_1 = uVar3;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            puVar4 = (undefined4 *)(*unaff_ESI + iVar6);
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
          }
          iVar6 = iVar6 + 0x10;
          puVar5 = puVar5 + 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar2;
    unaff_ESI[1] = (int)(puVar2 + uVar7 * 4);
    unaff_ESI[2] = uVar1;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
    unaff_ESI[1] = param_1 * 0x10 + *unaff_ESI;
  }
  return;
}

