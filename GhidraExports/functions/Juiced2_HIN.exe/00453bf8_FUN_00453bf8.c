// FUN_00453bf8 at 00453bf8

void FUN_00453bf8(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_ESI;
  uint uVar5;
  
  uVar1 = param_1;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)*unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    puVar2 = (undefined4 *)FUN_00401086(param_1 << 2);
    uVar5 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (*unaff_ESI != 0) {
      uVar4 = uVar5;
      if (param_1 <= uVar5) {
        uVar4 = param_1;
      }
      param_1 = uVar4;
      uVar4 = 0;
      puVar3 = puVar2;
      if (param_1 != 0) {
        do {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(*unaff_ESI + uVar4 * 4);
          }
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 < param_1);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar2;
    puVar2 = puVar2 + uVar5;
    unaff_ESI[2] = uVar1;
  }
  else {
    if ((uint)(unaff_ESI[1] - *unaff_ESI >> 2) <= param_1) {
      return;
    }
    puVar2 = (undefined4 *)(*unaff_ESI + param_1 * 4);
  }
  unaff_ESI[1] = (int)puVar2;
  return;
}

