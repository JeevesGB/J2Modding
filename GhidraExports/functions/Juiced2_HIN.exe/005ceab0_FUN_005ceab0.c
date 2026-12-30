// FUN_005ceab0 at 005ceab0

void FUN_005ceab0(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *unaff_ESI;
  uint uVar6;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar1);
    uVar6 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (*unaff_ESI != 0) {
      uVar5 = uVar6;
      if (param_1 <= uVar6) {
        uVar5 = param_1;
      }
      uVar3 = 0;
      puVar4 = puVar2;
      if (uVar5 != 0) {
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *(undefined4 *)(*unaff_ESI + uVar3 * 4);
          }
          uVar3 = uVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar3 < uVar5);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar2;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = (int)(puVar2 + uVar6);
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
    unaff_ESI[1] = *unaff_ESI + param_1 * 4;
    return;
  }
  return;
}

