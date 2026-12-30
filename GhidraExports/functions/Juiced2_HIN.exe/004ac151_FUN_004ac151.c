// FUN_004ac151 at 004ac151

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ac151(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  undefined4 extraout_ECX_01;
  uint uVar6;
  int unaff_ESI;
  uint uVar7;
  float fVar8;
  int *piVar9;
  uint local_74;
  undefined4 *local_70;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2 != 0) {
    do {
      piVar3 = (int *)(*(int *)(param_1 + 0x58) + uVar6 * 4);
      if (*piVar3 != 0) {
        if (*piVar3 != 0) {
          FUN_004a9b0c();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x58) + uVar6 * 4) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2));
  }
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
  _DAT_0077cc7c = 0;
  FUN_004f4b92();
  FUN_004f4bd8();
  iVar5 = DAT_007992a8;
  *(undefined4 *)(DAT_007992a8 + 0x1c) = *(undefined4 *)(unaff_ESI + 0x14);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(unaff_ESI + 0x18);
  FUN_004f4c24(1);
  FUN_004f495f();
  iVar5 = DAT_007992b4;
  if (*(int *)(unaff_ESI + 0x18) == 0xb) {
    iVar2 = FUN_004a99a3();
    iVar5 = DAT_007992b4;
    *(float *)(DAT_007992b4 + 0xc) = (float)(int)*(float *)(iVar2 + 0x34);
  }
  if (*(int *)(unaff_ESI + 0x18) == 0xc) {
    if ((*(int *)(param_1 + 0x498) == 0) && (*(int *)(DAT_007a08e8 + 0x428) == 0)) {
      fVar8 = 60.0;
    }
    else {
      fVar8 = *(float *)(param_1 + 0x30) * 60.0;
    }
    *(float *)(iVar5 + 4) = fVar8;
    *(float *)(DAT_007992b0 + 0x3c) = fVar8;
  }
  uVar6 = 0;
  bVar1 = false;
  if (*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2 != 0) {
    do {
      iVar5 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x24) + uVar6 * 4) + 0xc);
      uVar7 = 0;
      if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
        if (iVar5 == 1) {
          local_74 = 0;
          iVar2 = DAT_007992b8;
          goto LAB_004ac321;
        }
        local_74 = uVar6 + 1;
        piVar3 = (int *)(uVar6 * 0x78 + DAT_007992b8 + 0x84);
        *(uint *)(*piVar3 + 0x24) = *(uint *)(*piVar3 + 0x24) & 0xffffff7f;
        uVar7 = *(uint *)(*(int *)(*(int *)(*(int *)(unaff_ESI + 0x24) + uVar6 * 4) + 0x50) + 0x24)
                >> 7 & 1;
      }
      else {
        local_74 = uVar6;
        if (iVar5 == 1) {
          iVar2 = uVar6 * 0x78 + DAT_007992b8;
LAB_004ac321:
          bVar1 = true;
          piVar3 = (int *)(iVar2 + 0xc);
          *(uint *)(*piVar3 + 0x24) = *(uint *)(*piVar3 + 0x24) | 0x80;
        }
        else {
          piVar3 = (int *)(uVar6 * 0x78 + DAT_007992b8 + 0xc);
          *(uint *)(*piVar3 + 0x24) = *(uint *)(*piVar3 + 0x24) & 0xffffff7f;
        }
      }
      if ((((DAT_007a09cc == 0) || (*(int *)(DAT_007a08e8 + 0x434) != 0)) || (uVar6 != 1)) ||
         ((*(byte *)(*(int *)((*(int **)(unaff_ESI + 0x24))[1] + 0x50) + 0x24) & 0x80) != 0)) {
LAB_004ac3a1:
        uVar7 = (uint)(uVar7 == 0);
        piVar9 = *(int **)(*(int *)(*(int *)(unaff_ESI + 0x24) + uVar6 * 4) + 0x50);
      }
      else {
        iVar2 = **(int **)(unaff_ESI + 0x24);
        piVar9 = *(int **)(iVar2 + 0x50);
        if (((*(byte *)(piVar9 + 9) & 0x80) == 0) || (*(int *)(iVar2 + 0xc) != 1))
        goto LAB_004ac3a1;
        uVar7 = 0;
      }
      FUN_004f3eff((int *)*piVar3,piVar9,uVar7,1);
      piVar3 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar3);
      if (puVar4 == (undefined4 *)0x0) {
        local_70 = (undefined4 *)0x0;
        this = extraout_ECX;
      }
      else {
        local_70 = FUN_0046a417(puVar4);
        this = extraout_ECX_00;
      }
      FUN_0046ad64(this,local_70,
                   *(undefined4 **)(*(int *)(*(int *)(unaff_ESI + 0x24) + uVar6 * 4) + 0x54));
      FUN_004f4992(iVar5,local_74,(int)local_70,uVar6);
      FUN_0045eb8b();
      piVar3 = FUN_004f49fe(local_74);
      FUN_004f62b2(extraout_ECX_01,(int)piVar3);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2));
    if (bVar1) {
      iVar5 = FUN_00516b31(-1);
      *(undefined4 *)(iVar5 + 0x960) = 0;
      goto LAB_004ac481;
    }
  }
  iVar5 = FUN_00516b31(-1);
  *(undefined4 *)(iVar5 + 0x960) = 1;
  FUN_004fc174();
LAB_004ac481:
  iVar5 = DAT_007992a4;
  iVar2 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    puVar4 = (undefined4 *)(DAT_007992a4 + 0x28);
    do {
      *puVar4 = **(undefined4 **)(*(int *)(unaff_ESI + 0x24) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 0x20;
    } while (iVar2 < *(int *)(iVar5 + 4));
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_00402486();
    *(int *)(param_1 + 0x88) = 0;
  }
  iVar5 = FUN_004a99a3();
  *(undefined4 *)(iVar5 + 0x498) = 0;
  return;
}

