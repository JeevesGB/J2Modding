// FUN_005b7c10 at 005b7c10

/* WARNING: Removing unreachable block (ram,0x005b88ef) */
/* WARNING: Removing unreachable block (ram,0x005b8886) */
/* WARNING: Removing unreachable block (ram,0x005b8890) */
/* WARNING: Removing unreachable block (ram,0x005b88a4) */
/* WARNING: Removing unreachable block (ram,0x005b88c3) */
/* WARNING: Removing unreachable block (ram,0x005b7d86) */
/* WARNING: Removing unreachable block (ram,0x005b7da5) */
/* WARNING: Removing unreachable block (ram,0x005b7db5) */
/* WARNING: Removing unreachable block (ram,0x005b88c7) */
/* WARNING: Removing unreachable block (ram,0x005b88d5) */
/* WARNING: Removing unreachable block (ram,0x005b8908) */
/* WARNING: Removing unreachable block (ram,0x005b8923) */
/* WARNING: Removing unreachable block (ram,0x005b892f) */
/* WARNING: Removing unreachable block (ram,0x005b8938) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005b7c10(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  void *this;
  int iVar6;
  float unaff_EBP;
  int *piVar7;
  int unaff_retaddr;
  int iStack_470;
  undefined1 *puStack_46c;
  int *piStack_468;
  undefined4 uStack_454;
  int iStack_450;
  undefined8 uStack_44c;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  int iStack_3f4;
  undefined4 local_3f0;
  uint uStack_3ec;
  undefined1 auStack_3e8 [4];
  int iStack_3e4;
  int iStack_3e0;
  undefined1 auStack_3dc [8];
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined1 auStack_3b4 [24];
  undefined1 local_39c [8];
  undefined1 auStack_394 [8];
  undefined1 auStack_38c [8];
  undefined1 auStack_384 [8];
  undefined1 auStack_37c [8];
  undefined1 auStack_374 [8];
  undefined1 auStack_36c [8];
  undefined8 uStack_364;
  undefined8 uStack_35c;
  undefined8 uStack_354;
  undefined8 uStack_34c;
  undefined8 uStack_344;
  undefined8 uStack_33c;
  undefined8 uStack_334;
  undefined8 uStack_32c;
  undefined8 uStack_324;
  undefined8 uStack_31c;
  undefined8 uStack_314;
  undefined8 uStack_30c;
  undefined8 auStack_304 [2];
  undefined8 uStack_2f4;
  undefined8 uStack_2ec;
  undefined8 uStack_2e4;
  undefined8 uStack_2dc;
  int aiStack_2d4 [176];
  int *piStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  piStack_468 = (int *)0x20;
  puStack_46c = local_39c;
  iStack_470 = 0x5b7c34;
  local_3f0 = param_1;
  (**(code **)(*(int *)*param_2 + 0x14))();
  uStack_400 = 0x3f800000;
  uStack_414 = 0x3f800000;
  uStack_428 = 0x3f800000;
  uStack_43c = 0x3f800000;
  uStack_40c = 0;
  uStack_41c = 0;
  uStack_42c = 0;
  iStack_408 = 0;
  uStack_418 = 0;
  uStack_438 = 0;
  uStack_404 = 0;
  uStack_424 = 0;
  uStack_434 = 0;
  uStack_410 = 0;
  uStack_420 = 0;
  uStack_430 = 0;
  iStack_470 = 0x40;
  (**(code **)(*(int *)*param_2 + 0x14))(&uStack_43c);
  (**(code **)(*(int *)*param_2 + 0x14))(&iStack_3e4);
  uVar3 = uStack_3ec & 0xffff;
  iVar6 = (int)uStack_3ec >> 0x10;
  local_3f0 = 0;
  uStack_3ec = uVar3;
  switch(uVar3) {
  case 0:
    if (*param_3 == 0) {
      (**(code **)(*(int *)*param_2 + 0x14))(&uStack_3d4);
      iVar4 = __stricmp((char *)&uStack_3d4,"NONE");
      if (iVar4 != 0) {
        uStack_400 = 0;
        FUN_00431ba0();
        FUN_0042a1e1((int)&uStack_404);
        if (param_4 != 0) {
          FUN_00570730(extraout_ECX,(char *)&uStack_364,"%s%s");
          FUN_0059c4b0((int *)*puStack_c,(int)auStack_374,(int)piStack_468);
          FUN_00431ba0();
          FUN_0042a1e1((int)auStack_374);
        }
        FUN_0059c4b0((int *)*puStack_c,(int)auStack_394,(int)piStack_468);
        FUN_00431ba0();
        FUN_0042a1e1((int)auStack_394);
        FUN_004320d2();
        goto LAB_005b7d66;
      }
    }
    else {
      (**(code **)(*(int *)*param_2 + 0x14))(&piStack_468);
      FUN_00431ba0();
    }
    FUN_005a1f60((int)&uStack_454);
    if (iStack_450 == 0) {
      FUN_0042a282((int)&uStack_454);
LAB_005b7d66:
      FUN_0042a1e1((int)&stack0xfffffba4);
      *(undefined4 *)(iStack_408 + 4) = 0;
      return iStack_408;
    }
    if (iVar6 == 1) {
      *(uint *)(iStack_450 + 0x148) = *(uint *)(iStack_450 + 0x148) | 0x400;
    }
    else if (iVar6 == 2) {
      *(uint *)(iStack_450 + 0x148) = *(uint *)(iStack_450 + 0x148) | 0x800;
    }
    FUN_0059fcd0(iStack_450);
    FUN_005b7a60(iStack_450);
    *(undefined8 *)(iStack_450 + 0x2c) = uStack_44c;
    *(ulonglong *)(iStack_450 + 0x34) = CONCAT44(uStack_440,uStack_444);
    *(ulonglong *)(iStack_450 + 0x3c) = CONCAT44(uStack_438,uStack_43c);
    *(ulonglong *)(iStack_450 + 0x44) = CONCAT44(uStack_430,uStack_434);
    *(ulonglong *)(iStack_450 + 0x4c) = CONCAT44(uStack_428,uStack_42c);
    *(ulonglong *)(iStack_450 + 0x54) = CONCAT44(uStack_420,uStack_424);
    FUN_005b64f0();
    FUN_00418398();
    FUN_0042a282((int)&uStack_454);
    FUN_0042a1e1((int)&stack0xfffffba4);
    break;
  case 1:
    FUN_005d0680((int *)&piStack_468);
    piVar7 = piStack_468;
    *(undefined8 *)(piStack_468 + 0xb) = uStack_44c;
    *(ulonglong *)(piStack_468 + 0xd) = CONCAT44(uStack_440,uStack_444);
    *(ulonglong *)(piStack_468 + 0xf) = CONCAT44(uStack_438,uStack_43c);
    *(ulonglong *)(piStack_468 + 0x11) = CONCAT44(uStack_430,uStack_434);
    *(ulonglong *)(piStack_468 + 0x13) = CONCAT44(uStack_428,uStack_42c);
    *(ulonglong *)(piStack_468 + 0x15) = CONCAT44(uStack_420,uStack_424);
    FUN_005b64f0();
    FUN_005b7a60((int)piVar7);
    FUN_005b1110();
    FUN_0042b2fb();
    FUN_0040c332((int *)&piStack_468);
    break;
  case 2:
    if (piStack_14 == (int *)0x0) {
      FUN_005b8e00((int)auStack_37c);
      FUN_004181f5();
      FUN_0042a282((int)auStack_37c);
    }
    else {
      iVar6 = FUN_00610250();
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x128) == 3)) {
        uStack_404 = *(undefined4 *)(iVar6 + 300);
        uStack_400 = *(undefined4 *)(iVar6 + 0x130);
        uStack_3fc = *(undefined4 *)(iVar6 + 0x134);
        *(undefined8 *)(iVar6 + 0x2c) = uStack_44c;
        *(ulonglong *)(iVar6 + 0x34) = CONCAT44(uStack_440,uStack_444);
        *(ulonglong *)(iVar6 + 0x3c) = CONCAT44(uStack_438,uStack_43c);
        *(ulonglong *)(iVar6 + 0x44) = CONCAT44(uStack_430,uStack_434);
        *(ulonglong *)(iVar6 + 0x4c) = CONCAT44(uStack_428,uStack_42c);
        *(ulonglong *)(iVar6 + 0x54) = CONCAT44(uStack_420,uStack_424);
        FUN_005b64f0();
        FUN_005b7a60(iVar6);
        piStack_468 = *(int **)(iVar6 + 0x140);
        uStack_454 = *(undefined4 *)(iVar6 + 0x13c);
        uVar2 = *(undefined4 *)(iVar6 + 0x144);
        uStack_3d4 = uStack_404;
        uStack_3d0 = uStack_400;
        uStack_3cc = uStack_3fc;
        uStack_3c8 = 0x3f800000;
        uStack_404 = 0;
        uStack_400 = 0;
        uStack_3fc = 0;
        FUN_0056c100(&iStack_3e0);
        FUN_006251a0((int *)&piStack_468,&uStack_404,uVar2,uStack_454,piStack_468,&uStack_3d4,0);
        FUN_0040c353();
        if (piStack_468 != (int *)0x0) {
          iVar4 = 0;
          if (*(int *)(iVar6 + 0x148) == 1) {
            iVar4 = 2;
          }
          else if (*(int *)(iVar6 + 0x148) == 2) {
            iVar4 = 4;
          }
          piStack_468[0x5b] = iVar4;
          FUN_00418300();
          FUN_005b68f0(iVar6,(int)auStack_3e8);
          FUN_0042a282((int)auStack_3e8);
          FUN_004183ff();
          FUN_004181f5();
          FUN_0042a282((int)auStack_38c);
        }
        FUN_00499328();
      }
    }
    break;
  case 3:
    FUN_005c38e0((int *)&piStack_468);
    piVar7 = piStack_468;
    *(undefined8 *)(piStack_468 + 0xb) = uStack_44c;
    *(ulonglong *)(piStack_468 + 0xd) = CONCAT44(uStack_440,uStack_444);
    *(ulonglong *)(piStack_468 + 0xf) = CONCAT44(uStack_438,uStack_43c);
    *(ulonglong *)(piStack_468 + 0x11) = CONCAT44(uStack_430,uStack_434);
    *(ulonglong *)(piStack_468 + 0x13) = CONCAT44(uStack_428,uStack_42c);
    *(ulonglong *)(piStack_468 + 0x15) = CONCAT44(uStack_420,uStack_424);
    FUN_005b64f0();
    FUN_005b7a60((int)piVar7);
    (**(code **)(*piVar7 + 0x2c))();
    FUN_005cf730((int)&stack0xfffffb9c);
    FUN_00499328();
    break;
  case 4:
    (**(code **)(*(int *)*param_2 + 0x14))(auStack_3b4);
    (**(code **)(*(int *)*param_2 + 0x14))(&iStack_470,4);
    piVar7 = FUN_00571db0();
    iVar6 = FUN_0056e300(5,0x10,0,0,piVar7);
    (**(code **)(*(int *)*param_2 + 0x14))(iVar6,4);
    *(undefined1 *)(iVar6 + (int)piStack_468) = 0;
    FUN_0062ab10(iStack_10,(int *)&stack0xfffffba4);
    FUN_00628740(unaff_EBP,(int *)&stack0xfffffba4);
    FUN_0056f0d0();
    *(undefined8 *)((int)unaff_EBP + 0x2c) = uStack_44c;
    *(ulonglong *)((int)unaff_EBP + 0x34) = CONCAT44(uStack_440,uStack_444);
    *(ulonglong *)((int)unaff_EBP + 0x3c) = CONCAT44(uStack_438,uStack_43c);
    *(ulonglong *)((int)unaff_EBP + 0x44) = CONCAT44(uStack_430,uStack_434);
    *(ulonglong *)((int)unaff_EBP + 0x4c) = CONCAT44(uStack_428,uStack_42c);
    *(ulonglong *)((int)unaff_EBP + 0x54) = CONCAT44(uStack_420,uStack_424);
    FUN_005b64f0();
    FUN_005b7a60((int)unaff_EBP);
    FUN_005cc750((int)&stack0xfffffb9c,(int)unaff_EBP);
    goto LAB_005b8739;
  case 5:
    (**(code **)(*(int *)*param_2 + 0x14))(&uStack_3d4);
    if ((char)uStack_3d4 == '\0') {
      iVar6 = *(int *)(unaff_retaddr + 4);
      if (iVar6 == 0) {
        if (piStack_14[4] != 0) {
          FUN_00688480((int)&uStack_44c);
        }
        FUN_005b8e00((int)auStack_36c);
        FUN_004181f5();
        FUN_0042a282((int)auStack_36c);
        uRam0000002c = uStack_44c;
        uRam00000034 = CONCAT44(uStack_440,uStack_444);
        uRam0000003c = CONCAT44(uStack_438,uStack_43c);
        uRam00000044 = CONCAT44(uStack_430,uStack_434);
        _DAT_0000004c = CONCAT44(uStack_428,uStack_42c);
        uStack_33c = CONCAT44(uStack_420,uStack_424);
      }
      else {
        iVar4 = (uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200)) * 0x30;
        uStack_334 = *(undefined8 *)(iVar4 + iVar6 + 100);
        iVar4 = iVar4 + iVar6 + 100;
        uStack_32c = *(undefined8 *)(iVar4 + 8);
        uStack_324 = *(undefined8 *)(iVar4 + 0x10);
        uStack_31c = *(undefined8 *)(iVar4 + 0x18);
        uStack_314 = *(undefined8 *)(iVar4 + 0x20);
        uStack_30c = *(undefined8 *)(iVar4 + 0x28);
        auStack_304[0] = uStack_44c;
        uStack_2f4 = CONCAT44(uStack_438,uStack_43c);
        uStack_2ec = CONCAT44(uStack_430,uStack_434);
        uStack_2e4 = CONCAT44(uStack_428,uStack_42c);
        uStack_2dc = CONCAT44(uStack_420,uStack_424);
        FUN_0040d4db(auStack_304,(float *)&uStack_334);
        if (piStack_14[4] != 0) {
          FUN_00688480((int)&uStack_364);
        }
        FUN_005b8e00((int)auStack_384);
        FUN_004181f5();
        FUN_0042a282((int)auStack_384);
        uRam0000002c = uStack_364;
        uRam00000034 = uStack_35c;
        uRam0000003c = uStack_354;
        uRam00000044 = uStack_34c;
        _DAT_0000004c = uStack_344;
      }
      _DAT_00000054 = uStack_33c;
      FUN_005b64f0();
      local_3f0 = 1;
    }
    else {
      FUN_00689a50(this,piStack_14);
      FUN_00673590();
      FUN_00673f60(aiStack_2d4,(char *)&uStack_3d4);
      FUN_00674a50(aiStack_2d4,0,1);
      FUN_0040d840();
      FUN_004181f5();
      FUN_0042a282((int)auStack_3dc);
      uRam0000002c = uStack_44c;
      uRam00000034 = CONCAT44(uStack_440,uStack_444);
      uRam0000003c = CONCAT44(uStack_438,uStack_43c);
      uRam00000044 = CONCAT44(uStack_430,uStack_434);
      _DAT_0000004c = CONCAT44(uStack_428,uStack_42c);
      _DAT_00000054 = CONCAT44(uStack_420,uStack_424);
      FUN_005b64f0();
      FUN_005b7a60(0);
      FUN_00499328();
    }
    break;
  case 6:
    FUN_005ba0d0(param_2,(int *)&piStack_468);
    piVar7 = piStack_468;
    if (piStack_468 != (int *)0x0) {
      *(undefined8 *)(piStack_468 + 0xb) = uStack_44c;
      *(ulonglong *)(piStack_468 + 0xd) = CONCAT44(uStack_440,uStack_444);
      *(ulonglong *)(piStack_468 + 0xf) = CONCAT44(uStack_438,uStack_43c);
      *(ulonglong *)(piStack_468 + 0x11) = CONCAT44(uStack_430,uStack_434);
      *(ulonglong *)(piStack_468 + 0x13) = CONCAT44(uStack_428,uStack_42c);
      *(ulonglong *)(piStack_468 + 0x15) = CONCAT44(uStack_420,uStack_424);
      FUN_005b64f0();
      FUN_005b7a60((int)piVar7);
      FUN_005cf730((int)&stack0xfffffb9c);
    }
    FUN_00499328();
    break;
  case 7:
    (**(code **)(*(int *)*param_2 + 0x14))(&piStack_468);
    piVar7 = FUN_00571db0();
    iVar6 = FUN_0056e300(iStack_470 + 1,0x10,0,0,piVar7);
    (**(code **)(*(int *)*param_2 + 0x14))(iVar6,iStack_470);
    *(undefined1 *)(iVar6 + (int)piStack_468) = 0;
    if ((DAT_007a0ae0 != 0) && (piVar7 = FUN_0052eed0(), piVar7 != (int *)0x0)) {
      FUN_004320d2();
      iVar4 = *piVar7;
      *(undefined8 *)(iVar4 + 0x2c) = uStack_44c;
      *(ulonglong *)(iVar4 + 0x34) = CONCAT44(uStack_440,uStack_444);
      *(ulonglong *)(iVar4 + 0x3c) = CONCAT44(uStack_438,uStack_43c);
      *(ulonglong *)(iVar4 + 0x44) = CONCAT44(uStack_430,uStack_434);
      *(ulonglong *)(iVar4 + 0x4c) = CONCAT44(uStack_428,uStack_42c);
      *(ulonglong *)(iVar4 + 0x54) = CONCAT44(uStack_420,uStack_424);
      FUN_005b64f0();
      FUN_005cc750((int)&stack0xfffffb9c,*piVar7);
    }
LAB_005b8739:
    FUN_0056e3b0(iVar6);
    break;
  case 9:
    (**(code **)(*(int *)*param_2 + 0x14))(&piStack_468,4);
    FUN_004320d2();
    if (piStack_14 != (int *)0x0) {
      uStack_404 = uStack_440;
      uStack_400 = uStack_430;
      uStack_3fc = uStack_420;
      FUN_0062d020();
    }
  }
  iVar6 = (**(code **)(*(int *)*param_2 + 0x14))(&iStack_3f4);
  if (iVar6 != 0) {
    if (iStack_3f4 != 0) {
      puVar5 = (undefined4 *)FUN_00574cf0();
      iVar6 = FUN_0056e300(iStack_3f4,0x10,0,0,puVar5);
      (**(code **)(*(int *)*param_2 + 0x14))(iVar6);
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 0x14))(piStack_14,&stack0xfffffb9c);
      }
      FUN_0056e3b0(iVar6);
    }
    piVar7 = (int *)0x0;
    piStack_468 = (int *)0x0;
    (**(code **)(*(int *)*param_2 + 0x14))(&piStack_468);
    if (piStack_468 != (int *)0x0) {
      do {
        FUN_005b7c10(auStack_3e8,param_2,piStack_14,iStack_10);
        if (iStack_3e4 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iStack_3e4 + 4) + 4) + 4 + iStack_3e4);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          iStack_3e4 = 0;
        }
        piVar7 = (int *)((int)piVar7 + 1);
      } while (piVar7 < piStack_468);
    }
  }
  *(undefined4 *)(iStack_408 + 4) = 0;
  return iStack_408;
}

