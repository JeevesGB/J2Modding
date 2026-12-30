// FUN_0076c756 at 0076c756

void FUN_0076c756(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_ESI;
  
  if ((*(byte *)((int)unaff_ESI + 0x29) & 1) == 0) {
    FUN_00774325(unaff_ESI + 0x11,0);
    FUN_00761425();
    uVar2 = FUN_00763a2b();
    uVar3 = FUN_00763a35();
    iVar4 = FUN_00763c23(uVar3,uVar2);
    if (iVar4 == 0) {
      unaff_ESI[10] = unaff_ESI[10] | 0x20;
    }
    iVar4 = FUN_0077088d(*(undefined4 *)*unaff_ESI);
    if (iVar4 == 0) {
      unaff_ESI[10] = unaff_ESI[10] | 0x40;
    }
    piVar5 = (int *)FUN_00772159();
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        unaff_ESI[10] = unaff_ESI[10] | 0x10;
      }
      iVar4 = piVar5[1];
      if (iVar4 == 0) {
        unaff_ESI[8] = 0xffffffff;
      }
      else if ((*(int *)(iVar4 + 4) == 0x102) || (*piVar5 == 0)) {
        *(byte *)(unaff_ESI + 10) = *(byte *)(unaff_ESI + 10) | 0x80;
        unaff_ESI[8] = 0;
      }
      else {
        uVar2 = FUN_0077088d(iVar4);
        unaff_ESI[8] = uVar2;
      }
      FUN_007741be(piVar5);
      unaff_ESI[10] = unaff_ESI[10] | 1;
    }
    piVar5 = (int *)FUN_00772159();
    if (piVar5 != (int *)0x0) {
      if ((((*(byte *)(unaff_ESI + 10) & 0x10) != 0) || (iVar4 = FUN_0077212a(), -1 < iVar4)) ||
         (iVar4 = FUN_0077212a(), -1 < iVar4)) {
        *(byte *)(unaff_ESI + 10) = *(byte *)(unaff_ESI + 10) | 0x80;
      }
      if (*piVar5 == 0) {
        unaff_ESI[9] = 0xffffffff;
      }
      else {
        uVar2 = FUN_0077088d(*piVar5);
        unaff_ESI[9] = uVar2;
      }
      FUN_0077419b(piVar5);
      *(byte *)((int)unaff_ESI + 0x29) = *(byte *)((int)unaff_ESI + 0x29) | 4;
    }
    piVar5 = (int *)FUN_00772159();
    if (piVar5 != (int *)0x0) {
      if (*piVar5 < 1) {
        unaff_ESI[0xb] = 0;
      }
      else {
        bVar1 = *(byte *)piVar5[2];
        unaff_ESI[0xb] = (uint)bVar1;
        if (1 < *piVar5) {
          unaff_ESI[0xb] = (uint)CONCAT11(*(undefined1 *)(piVar5[2] + 1),bVar1);
        }
      }
      unaff_ESI[10] = unaff_ESI[10] | 2;
      FUN_0076640a(piVar5);
    }
    unaff_ESI[0xc] = 0;
    iVar4 = FUN_00772159();
    if (iVar4 != 0) {
      unaff_ESI[10] = unaff_ESI[10] | 4;
      iVar7 = 0;
      iVar6 = FUN_00765e7c(iVar4);
      if (0 < iVar6) {
        do {
          uVar2 = FUN_00765e8b(iVar4,iVar7);
          iVar6 = FUN_0076c1d1(uVar2);
          if (iVar6 < 0x86) {
            if (iVar6 == 0x85) {
              unaff_ESI[0xc] = unaff_ESI[0xc] | 0x40;
            }
            else if (iVar6 == 0x81) {
              unaff_ESI[0xc] = unaff_ESI[0xc] | 1;
            }
            else if (iVar6 == 0x82) {
              unaff_ESI[0xc] = unaff_ESI[0xc] | 2;
            }
            else if (iVar6 == 0x83) {
              unaff_ESI[0xc] = unaff_ESI[0xc] | 8;
            }
            else if (iVar6 == 0x84) {
              unaff_ESI[0xc] = unaff_ESI[0xc] | 4;
            }
          }
          else if ((iVar6 == 0x89) || (iVar6 == 0x8b)) {
            unaff_ESI[0xc] = unaff_ESI[0xc] | 0x10;
          }
          else if (iVar6 == 0xb4) {
            unaff_ESI[0xc] = unaff_ESI[0xc] | 0x20;
          }
          else if (iVar6 == 0x129) {
            *(byte *)(unaff_ESI + 0xc) = *(byte *)(unaff_ESI + 0xc) | 0x80;
          }
          iVar7 = iVar7 + 1;
          iVar6 = FUN_00765e7c(iVar4);
        } while (iVar7 < iVar6);
      }
      FUN_0076602c(iVar4,FUN_0076bd22);
    }
    piVar5 = (int *)FUN_00772159();
    if (piVar5 != (int *)0x0) {
      if (*piVar5 < 1) {
        unaff_ESI[0xd] = 0;
      }
      else {
        unaff_ESI[0xd] = (uint)*(byte *)piVar5[2];
      }
      unaff_ESI[10] = unaff_ESI[10] | 8;
      FUN_0076640a(piVar5);
    }
    uVar2 = FUN_00772159();
    unaff_ESI[0xe] = uVar2;
    uVar2 = FUN_00772159();
    unaff_ESI[0xf] = uVar2;
    iVar6 = 0;
    iVar4 = FUN_0077211a();
    if (0 < iVar4) {
      do {
        uVar2 = FUN_00772144();
        iVar4 = FUN_0077412e(uVar2);
        if ((iVar4 != 0) && (iVar4 = FUN_0076c710(uVar2), iVar4 == 0)) {
          *(byte *)((int)unaff_ESI + 0x29) = *(byte *)((int)unaff_ESI + 0x29) | 2;
          break;
        }
        iVar6 = iVar6 + 1;
        iVar4 = FUN_0077211a();
      } while (iVar6 < iVar4);
    }
    *(byte *)((int)unaff_ESI + 0x29) = *(byte *)((int)unaff_ESI + 0x29) | 1;
  }
  return;
}

