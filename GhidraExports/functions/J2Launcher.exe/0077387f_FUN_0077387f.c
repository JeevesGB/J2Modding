// FUN_0077387f at 0077387f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077387f(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = param_3 / 0x20;
  bVar2 = (byte)(param_3 % 0x20);
  if ((param_2[1] < iVar3) || (param_2[1] == 0)) {
    param_1[1] = 0;
    param_1[3] = 0;
  }
  else {
    if (param_1 == param_2) {
      if (param_3 == 0) {
        return 1;
      }
    }
    else {
      param_1[3] = param_2[3];
      iVar4 = (param_2[1] - iVar3) + 1;
      piVar5 = param_1;
      if (param_1[2] < iVar4) {
        piVar5 = (int *)FUN_0076afcd(param_1,iVar4);
      }
      if (piVar5 == (int *)0x0) {
        return 0;
      }
    }
    puVar6 = (uint *)(*param_2 + iVar3 * 4);
    iVar3 = param_2[1] - iVar3;
    puVar7 = (uint *)*param_1;
    param_1[1] = iVar3;
    if (param_3 % 0x20 == 0) {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar7 = puVar7 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    else {
      uVar1 = *puVar6;
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        puVar6 = puVar6 + 1;
        uVar8 = uVar1 >> (bVar2 & 0x1f);
        uVar1 = *puVar6;
        *puVar7 = uVar1 << (0x20 - bVar2 & 0x1f) | uVar8;
        puVar7 = puVar7 + 1;
      }
      *puVar7 = uVar1 >> (bVar2 & 0x1f);
    }
    if (0 < param_1[1]) {
      piVar5 = (int *)(*param_1 + -4 + param_1[1] * 4);
      do {
        iVar3 = *piVar5;
        piVar5 = piVar5 + -1;
        if (iVar3 != 0) {
          return 1;
        }
        param_1[1] = param_1[1] + -1;
      } while (0 < param_1[1]);
    }
  }
  return 1;
}

