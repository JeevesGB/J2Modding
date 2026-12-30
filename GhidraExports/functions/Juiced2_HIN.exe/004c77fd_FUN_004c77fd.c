// FUN_004c77fd at 004c77fd

void FUN_004c77fd(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined3 extraout_var;
  int *piVar6;
  int iVar7;
  undefined4 *extraout_ECX;
  void *this;
  undefined4 extraout_ECX_00;
  char *pcVar8;
  undefined4 *puVar9;
  
  if (DAT_0079880c == 1) {
    bVar1 = true;
    piVar4 = DAT_007a92f8;
    while (piVar4 != DAT_007a92fc) {
      iVar7 = *piVar4;
      piVar6 = FUN_004c3aef(iVar7);
      if ((((piVar6 == DAT_007a92a4) || (iVar7 = FUN_004c26a6(2,iVar7), iVar7 == 0)) ||
          (iVar7 = FUN_004c26a6(4,*piVar4), iVar7 == 0)) ||
         (((iVar7 = FUN_004c26a6(5,*piVar4), iVar7 == 0 ||
           (iVar7 = FUN_004c26a6(3,*piVar4), iVar7 == 0)) || (piVar6[100] == 0)))) {
        bVar1 = false;
      }
      if (piVar4[0x2b] == 0) {
        piVar4 = piVar4 + 0x2e;
      }
      else {
        iVar7 = FUN_004c5117();
        if (iVar7 == 0) {
          FUN_004c72da(extraout_ECX);
          break;
        }
        piVar4 = (int *)FUN_004c422d();
      }
    }
    if (DAT_007a9464 == -1) {
      bVar1 = false;
    }
    if (DAT_007a9548 != 0) {
      if (*(int *)(DAT_007a9548 + 0x178) == 0) {
        uVar5 = *(uint *)(DAT_007a9548 + 0x9a8);
      }
      else {
        uVar5 = (uint)(*(int *)(*(int *)(*(int *)(DAT_007a9548 + 0x178) + 0x16c) + 0x8c) == 6);
      }
      if (uVar5 == 0) {
        bVar1 = false;
      }
    }
    piVar4 = DAT_007a92a0;
    if (bVar1) {
      for (; piVar4 != DAT_007a92a4; piVar4 = piVar4 + 0x9df) {
        bVar2 = FUN_004c5dc7(*piVar4);
        if ((CONCAT31(extraout_var,bVar2) != 0) && (piVar4[0x1d] == 0)) {
          piVar4[0x1d] = 1;
          FUN_004c381a();
        }
      }
    }
    this = (void *)0x1;
    piVar4 = DAT_007a92a0;
    while ((piVar4 != DAT_007a92a4 && (this != (void *)0x0))) {
      if (piVar4[0x1d] == 0) {
        this = (void *)0x0;
      }
      piVar4 = piVar4 + 0x9df;
    }
    if ((bVar1) && (this != (void *)0x0)) {
      FUN_00466b6f(this,*(int *)(DAT_007a08e8 + 0x88));
      FUN_00466b44();
      puVar3 = DAT_007992a4;
      DAT_007992a4[1] = 0;
      *puVar3 = 0;
      FUN_004f495f();
      if (DAT_007a92f8 != DAT_007a92fc) {
        pcVar8 = (char *)(DAT_007a0a04 + 0x5d);
        piVar4 = DAT_007a92f8;
        do {
          piVar6 = FUN_004c3aef(*piVar4);
          iVar7 = FUN_004f4992(piVar6[2],piVar6[0x16],piVar6[0x9de],(int)*pcVar8);
          piVar6[3] = iVar7;
          piVar6 = FUN_004f62b2(extraout_ECX_00,iVar7);
          piVar4[2] = (int)piVar6;
          piVar4 = piVar4 + 0x2e;
          pcVar8 = pcVar8 + 1;
        } while (piVar4 != DAT_007a92fc);
      }
      FUN_004c7a7b();
      FUN_004c441d();
    }
  }
  else if (((DAT_0079880c == 3) && (DAT_007a9548 != 0)) && (*(int *)(DAT_007a9548 + 0x900) != 0)) {
    puVar3 = (undefined4 *)FUN_0057bb10(0,0);
    puVar9 = &DAT_007a9330;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  return;
}

