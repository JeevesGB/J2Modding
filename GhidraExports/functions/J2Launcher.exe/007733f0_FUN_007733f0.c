// FUN_007733f0 at 007733f0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007733f0(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_c;
  
  iVar10 = 0;
  if ((param_2 != (byte *)0x0) && (bVar1 = *param_2, bVar1 != 0)) {
    if (bVar1 == 0x2d) {
      param_2 = param_2 + 1;
    }
    local_c = (uint)(bVar1 == 0x2d);
    bVar1 = *param_2;
    while (iVar2 = _isxdigit((uint)bVar1), iVar2 != 0) {
      iVar10 = iVar10 + 1;
      bVar1 = param_2[iVar10];
    }
    iVar2 = local_c + iVar10;
    if (param_1 == (int *)0x0) {
      return iVar2;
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
    iVar4 = (iVar10 * 4 + 0x1f) / 0x20;
    piVar5 = piVar3;
    if (piVar3[2] < iVar4) {
      piVar5 = (int *)FUN_0076afcd(piVar3,iVar4);
    }
    if (piVar5 != (int *)0x0) {
      iVar4 = 0;
      for (; 0 < iVar10; iVar10 = iVar10 + -8) {
        iVar11 = 8;
        if (iVar10 < 8) {
          iVar11 = iVar10;
        }
        uVar9 = 0;
        pbVar6 = param_2 + (iVar10 - iVar11);
        do {
          iVar7 = (int)(char)*pbVar6;
          if ((iVar7 < 0x30) || (0x39 < iVar7)) {
            if ((iVar7 < 0x61) || (0x66 < iVar7)) {
              if ((iVar7 < 0x41) || (0x46 < iVar7)) {
                uVar8 = 0;
              }
              else {
                uVar8 = iVar7 - 0x37;
              }
            }
            else {
              uVar8 = iVar7 - 0x57;
            }
          }
          else {
            uVar8 = iVar7 - 0x30;
          }
          uVar9 = uVar9 << 4 | uVar8;
          iVar11 = iVar11 + -1;
          pbVar6 = pbVar6 + 1;
        } while (0 < iVar11);
        *(uint *)(*piVar3 + iVar4 * 4) = uVar9;
        iVar4 = iVar4 + 1;
      }
      piVar3[1] = iVar4;
      if (0 < iVar4) {
        piVar5 = (int *)(*piVar3 + -4 + iVar4 * 4);
        do {
          iVar10 = *piVar5;
          piVar5 = piVar5 + -1;
          if (iVar10 != 0) break;
          piVar3[1] = piVar3[1] + -1;
        } while (0 < piVar3[1]);
      }
      piVar3[3] = local_c;
      *param_1 = (int)piVar3;
      return iVar2;
    }
    if (*param_1 == 0) {
      FUN_0076ae65(piVar3);
    }
  }
  return 0;
}

