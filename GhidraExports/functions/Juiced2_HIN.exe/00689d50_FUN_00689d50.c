// FUN_00689d50 at 00689d50

/* WARNING: Removing unreachable block (ram,0x0068a005) */
/* WARNING: Removing unreachable block (ram,0x0068a019) */
/* WARNING: Removing unreachable block (ram,0x0068a025) */
/* WARNING: Removing unreachable block (ram,0x0068a02e) */
/* WARNING: Removing unreachable block (ram,0x0068a033) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00689d50(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  LONG *pLVar2;
  int **ppiVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_ECX;
  uint uVar11;
  int local_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  piVar5 = param_1;
  param_1 = (int *)0x0;
  piVar5[1] = (int)&DAT_0073be30;
  piVar5[0x241] = (int)jet::public_interface::IInterface::vftable;
  piVar5[0x242] = 0x4001;
  FUN_005b6030(8,0);
  *piVar5 = (int)jetSkinnedInstance::vftable;
  *(undefined ***)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5) = jetSkinnedInstance::vftable;
  *(int *)(*(int *)(piVar5[1] + 4) + (int)piVar5) = *(int *)(piVar5[1] + 4) + -0x900;
  piVar5[0x4a] = 0;
  piVar5[0x4c] = 0;
  piVar5[0x50] = 0;
  piVar5[0x51] = 0;
  piVar5[0x52] = 0;
  piVar5[0x54] = 0;
  piVar5[0x53] = 0;
  piVar5[0x61] = 0x1e;
  piVar5[0x62] = 0;
  piVar5[0x55] = 0x3f800000;
  piVar5[0x5f] = 0;
  uVar6 = _rand();
  piVar5[0x60] = (int)(1.0 / ((float)(uVar6 & 0xf) + DAT_00796958));
  piVar5[0x58] = 0;
  piVar5[0x57] = 0;
  piVar5[0x56] = 0;
  piVar7 = piVar5 + 100;
  iVar10 = 10;
  do {
    *piVar7 = -1;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[6] = 0;
    piVar7 = piVar7 + 7;
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  FUN_00678080();
  piVar5[0xc4] = 0;
  piVar5[0x157] = 0;
  piVar5[0x15b] = 0;
  piVar5[0x15c] = 0;
  piVar5[0x165] = 1;
  piVar5[0x15f] = 0x497423f0;
  piVar5[0x160] = 0x497423f0;
  piVar5[0x161] = 0x497423f0;
  piVar5[0x162] = -0x368bdc10;
  piVar5[0x163] = -0x368bdc10;
  piVar5[0x164] = -0x368bdc10;
  piVar5[0x166] = 0;
  piVar5[0x167] = 0;
  piVar5[0x170] = 1;
  piVar5[0x16a] = 0x497423f0;
  piVar5[0x16b] = 0x497423f0;
  piVar5[0x16c] = 0x497423f0;
  piVar5[0x16d] = -0x368bdc10;
  piVar5[0x16e] = -0x368bdc10;
  piVar5[0x16f] = -0x368bdc10;
  piVar5[0x172] = 0;
  piVar5[0x171] = 0;
  piVar5[0x1a2] = 0;
  piVar5[0x17a] = 0;
  piVar5[0x179] = 0;
  piVar5[0x178] = 0;
  piVar5[0x17c] = 0;
  piVar5[0x1a3] = 0;
  piVar5[0x1a4] = 0;
  piVar5[0x1a5] = 0;
  piVar5[0x1a6] = 0;
  piVar5[0x1a8] = 0;
  FUN_0067f7c0();
  piVar5[0x1b5] = 0;
  piVar5[0x1b4] = 0;
  piVar5[0x1b6] = 0;
  piVar5[0x1b8] = 0;
  piVar5[0x1b9] = 0;
  FUN_0067f7c0();
  piVar5[0x1c5] = 0;
  piVar5[0x1c4] = 0;
  piVar5[0x1c6] = 0;
  piVar5[0x1c8] = 0;
  piVar5[0x1c9] = 0;
  param_1 = piVar5 + 0x1ca;
  local_24 = 3;
  piVar7 = piVar5 + 0x1d6;
  do {
    piVar7[-10] = 0x3f800000;
    piVar7[-7] = 0;
    piVar7[-6] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    piVar7[-8] = 0;
    DAT_007a0fe0 = 0;
    piVar7[-4] = 0;
    iVar10 = 0;
    param_1 = param_1 + 0x10;
    piVar7[-1] = 0;
    piVar7[-2] = 0;
    *piVar7 = 0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7 = piVar7 + 0x10;
    local_24 = local_24 + -1;
  } while (-1 < local_24);
  piVar5[0x20b] = 0;
  piVar5[0x20a] = 0;
  piVar5[0x20c] = 0;
  piVar5[0x20f] = 0;
  piVar5[0x20e] = 0;
  piVar5[0x210] = 0;
  FUN_00690f30();
  piVar5[0x23a] = 0x3f800000;
  piVar5[0x235] = 0x3f800000;
  piVar5[0x230] = 0x3f800000;
  piVar5[0x238] = iVar10;
  piVar5[0x234] = iVar10;
  piVar5[0x239] = iVar10;
  piVar5[0x231] = iVar10;
  piVar5[0x236] = iVar10;
  piVar5[0x232] = iVar10;
  piVar5[0x23b] = iVar10;
  piVar5[0x237] = iVar10;
  piVar5[0x233] = iVar10;
  piVar5[0x23d] = 0;
  FUN_00689ab0();
  piVar5[0x4d] = 0;
  piVar5[0x158] = 1;
  piVar5[0x176] = 1;
  piVar5[0x177] = 0;
  piVar5[0x159] = 0;
  piVar5[0x212] = 0;
  piVar7 = (int *)piVar5[0x1a8];
  if (piVar7 != (int *)0x0) {
    piVar5[0x1a8] = 0;
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    iVar10 = 0;
  }
  piVar5[0x1a9] = 0;
  iVar9 = piVar5[0x23d];
  if (iVar9 != 0) {
    piVar5[0x23d] = 0;
    piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    iVar10 = 0;
  }
  piVar5[0x173] = 0;
  piVar5[0x15a] = 0;
  piVar5[0xc3] = 0;
  piVar5[0x155] = 0;
  piVar5[0x156] = 0;
  piVar5[99] = 0;
  piVar5[199] = iVar10;
  piVar5[0xc6] = iVar10;
  piVar5[0xc5] = iVar10;
  piVar5[200] = 0x3f800000;
  piVar5[0x1a7] = DAT_0079ef78;
  DAT_0079ef78 = DAT_0079ef78 + 1;
  FUN_00570730(piVar5[0x1a7],(char *)(piVar5 + 0x125),"Avatar_%d");
  FUN_00570730(extraout_ECX,(char *)(piVar5 + 0x115),"Avatar_%d");
  piVar7 = FUN_00571db0();
  piVar7 = (int *)FUN_00401063(0x1c,0x10,0,0,piVar7);
  if (piVar7 == (int *)0x0) {
LAB_0068a28d:
    piVar7 = (int *)0x0;
  }
  else {
    _DAT_007a0fec = _DAT_007a0fec + 1;
    piVar7[1] = 0x4001;
    *piVar7 = (int)jetSkinBlocks::vftable;
    puVar1 = (uint *)(piVar7 + 1);
    piVar7[3] = 0;
    piVar7[2] = 0;
    piVar7[4] = 0;
    piVar7[6] = 0;
    if ((*puVar1 & 0x40000000) != 0) {
      FUN_005a0220();
      goto LAB_0068a28d;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  if (piVar7 != (int *)piVar5[0x157]) {
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement(piVar7 + 1);
    }
    iVar10 = piVar5[0x157];
    piVar5[0x157] = (int)piVar7;
    if (iVar10 != 0) {
      FUN_005a0220();
    }
  }
  if ((piVar7 != (int *)0x0) && (uVar6 = InterlockedDecrement(piVar7 + 1), (uVar6 & 0x3fff) == 0)) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar5[0x17d] = 0x3f808081;
  piVar5[0x17e] = 0x3d008081;
  piVar5[0x17f] = 0x3d008081;
  piVar5[0x180] = 0;
  _memset(piVar5 + 0xc9,0,0x100);
  _memset(piVar5 + 0x182,0xff,0x80);
  piVar5[0x181] = 0x3f000000;
  piVar5[0x174] = 0;
  piVar5[0x175] = 0;
  piVar5[0x10b] = 0;
  piVar5[0x10a] = 0;
  piVar5[0x109] = 0;
  piVar5[0x10e] = 0;
  piVar5[0x10d] = 0;
  piVar5[0x10c] = 0;
  piVar5[0x111] = 0;
  piVar5[0x110] = 0;
  piVar5[0x10f] = 0;
  piVar5[0x114] = 0;
  piVar5[0x113] = 0;
  piVar5[0x112] = 0;
  piVar5[0xc2] = 0x3f800000;
  piVar7 = DAT_007d472c;
  if (DAT_007d472c == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    pLVar2 = DAT_007d472c + 1;
    InterlockedIncrement(pLVar2);
    if (*pLVar2 == -1) {
      InterlockedDecrement(pLVar2);
      piVar7 = (int *)0x0;
    }
  }
  param_1 = (int *)CONCAT31(param_1._1_3_,piVar7 != (int *)0x0);
  if (piVar7 != (int *)0x0) {
    InterlockedDecrement(piVar7 + 1);
  }
  piVar7 = DAT_007d472c;
  if ((char)param_1 == '\0') goto LAB_0068a6d4;
  if (DAT_007d472c == (int *)0x0) {
LAB_0068a451:
    piVar7 = (int *)0x0;
  }
  else {
    pLVar2 = DAT_007d472c + 1;
    InterlockedIncrement(pLVar2);
    if (*pLVar2 == -1) {
      InterlockedDecrement(pLVar2);
      goto LAB_0068a451;
    }
  }
  param_1 = piVar7;
  piVar8 = FUN_00418298(&iStack_20);
  piVar8 = FUN_00689930(&local_24,&param_1,piVar8);
  iVar10 = *piVar8;
  if (iVar10 != piVar5[0x4a]) {
    if (iVar10 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 0xc + iVar10));
    }
    iVar10 = piVar5[0x4a];
    piVar5[0x4a] = *piVar8;
    if (iVar10 != 0) {
      FUN_0059cbf0();
    }
  }
  FUN_00692090();
  if (piVar7 != (int *)0x0) {
    InterlockedDecrement(piVar7 + 1);
  }
  if (iStack_20 != 0) {
    FUN_0056f130();
  }
  iVar9 = FUN_005a1f60((int)&iStack_20);
  iVar10 = *(int *)(iVar9 + 4);
  if (iVar10 != piVar5[0x4c]) {
    if (iVar10 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10));
    }
    iVar10 = piVar5[0x4c];
    piVar5[0x4c] = *(int *)(iVar9 + 4);
    if (iVar10 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 4 + iVar10);
      uVar6 = InterlockedDecrement(piVar7 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iStack_1c != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iStack_1c + 4) + 4) + 4 + iStack_1c);
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar10 = piVar5[0x4a];
  if (iVar10 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 0xc + iVar10));
  }
  param_1 = (int *)piVar5[0x4c];
  iStack_1c = iVar10;
  FUN_005a0250();
  if (iVar10 != 0) {
    uStack_18 = *(undefined4 *)(iVar10 + 0x14);
    uStack_14 = *(undefined4 *)(iVar10 + 0x18);
    uStack_10 = *(undefined4 *)(iVar10 + 0x1c);
    uStack_8 = *(undefined4 *)(iVar10 + 0x24);
    FUN_005cc8b0((int)(param_1 + 0x33),&uStack_18);
    piVar7 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(uint *)(piVar5[0x4c] + 0x148) = *(uint *)(piVar5[0x4c] + 0x148) | 0x800;
  uVar4 = DAT_007698c0;
  iVar10 = piVar5[0x4c];
  uVar6 = *(uint *)(iVar10 + 8 + (uint)(*(uint *)(iVar10 + 0x10) < *(uint *)(iVar10 + 0x14)) * 4);
  uVar11 = (uint)(*(uint *)(iVar10 + 0x10) < *(uint *)(iVar10 + 0x14));
  if (*(uint *)(iVar10 + 0x10 + uVar11 * 4) < DAT_007698c0) {
    uVar11 = 1 - uVar11;
    *(uint *)(iVar10 + 0x10 + uVar11 * 4) = DAT_007698c0;
  }
  ppiVar3 = (int **)(iVar10 + 8 + uVar11 * 4);
  if (ppiVar3 != &param_1) {
    *ppiVar3 = (int *)(uVar6 | 0x88);
  }
  uVar6 = piVar5[((uint)piVar5[4] < (uint)piVar5[5]) + 2];
  uVar11 = (uint)((uint)piVar5[4] < (uint)piVar5[5]);
  iVar10 = -uVar11;
  if ((uint)piVar5[uVar11 + 4] < uVar4) {
    uVar11 = iVar10 + 1;
    piVar5[iVar10 + 5] = uVar4;
  }
  if ((int **)(piVar5 + uVar11 + 2) != &param_1) {
    piVar5[uVar11 + 2] = (int)(uVar6 | 0x88);
  }
LAB_0068a6d4:
  FUN_00689b00((int)piVar5,param_2);
  uVar6 = piVar5[((uint)piVar5[4] < (uint)piVar5[5]) + 2];
  uVar11 = (uint)((uint)piVar5[4] < (uint)piVar5[5]);
  if ((uint)piVar5[uVar11 + 4] < DAT_007698c0) {
    iVar10 = -uVar11;
    uVar11 = iVar10 + 1;
    piVar5[iVar10 + 5] = DAT_007698c0;
  }
  if ((int **)(piVar5 + uVar11 + 2) != &param_1) {
    piVar5[uVar11 + 2] = (int)(uVar6 | 0x88);
  }
  piVar5[0xbd] = 1;
  piVar7 = FUN_00688ef0((int *)(uVar6 | 0x88),(int *)&param_1);
  FUN_005fe580(piVar7);
  piVar7 = param_1;
  if ((param_1 != (int *)0x0) && (uVar6 = InterlockedDecrement(param_1 + 1), (uVar6 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  return piVar5;
}

