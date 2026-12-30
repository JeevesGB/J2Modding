// FUN_0077352d at 0077352d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0077352d(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_8;
  
  if ((param_2 != (byte *)0x0) && (bVar1 = *param_2, bVar1 != 0)) {
    if (bVar1 == 0x2d) {
      param_2 = param_2 + 1;
    }
    local_8 = (uint)(bVar1 == 0x2d);
    bVar1 = *param_2;
    iVar5 = 0;
    while (iVar2 = _isdigit((uint)bVar1), iVar2 != 0) {
      iVar5 = iVar5 + 1;
      bVar1 = param_2[iVar5];
    }
    if (param_1 == (int *)0x0) {
      return local_8 + iVar5;
    }
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_0076aea3();
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    else {
      piVar3[1] = 0;
      piVar3[3] = 0;
    }
    iVar2 = (iVar5 * 4 + 0x1f) / 0x20;
    piVar4 = piVar3;
    if (piVar3[2] < iVar2) {
      piVar4 = (int *)FUN_0076afcd(piVar3,iVar2);
    }
    if (piVar4 != (int *)0x0) {
      iVar2 = 9 - iVar5 % 9;
      if (iVar2 == 9) {
        iVar2 = 0;
      }
      iVar6 = 0;
      while (bVar1 = *param_2, bVar1 != 0) {
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 1;
        iVar6 = (char)bVar1 + -0x30 + iVar6 * 10;
        if (iVar2 == 9) {
          FUN_0077321d(piVar3,1000000000);
          FUN_007730e1(piVar3,iVar6);
          iVar6 = 0;
          iVar2 = 0;
        }
      }
      piVar3[3] = local_8;
      if (0 < piVar3[1]) {
        piVar4 = (int *)(*piVar3 + -4 + piVar3[1] * 4);
        do {
          iVar2 = *piVar4;
          piVar4 = piVar4 + -1;
          if (iVar2 != 0) break;
          piVar3[1] = piVar3[1] + -1;
        } while (0 < piVar3[1]);
      }
      *param_1 = (int)piVar3;
      return local_8 + iVar5;
    }
    if (*param_1 == 0) {
      FUN_0076ae65(piVar3);
    }
  }
  return 0;
}

