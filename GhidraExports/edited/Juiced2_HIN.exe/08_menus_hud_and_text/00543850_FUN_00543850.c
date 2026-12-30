// FUN_00543850 at 00543850

undefined4 *
FUN_00543850(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *extraout_ECX;
  undefined1 auStack_c [4];
  int *piStack_8;
  char cStack_4;
  
  puVar2 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar2[1] = &DAT_0072ec40;
  puVar2[0x9a] = jet::public_interface::IInterface::vftable;
  puVar2[0x9b] = 0x4001;
  FUN_00546210(param_2,puVar2,param_3,param_4,param_5,param_6,0);
  *puVar2 = ui3DGadget::vftable;
  *(undefined ***)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) = ui3DGadget::vftable;
  *(int *)(*(int *)(puVar2[1] + 4) + (int)puVar2) = *(int *)(puVar2[1] + 4) + -0x264;
  puVar2[0x54] = 0;
  puVar2[0x55] = 0;
  puVar2[0x57] = 0;
  puVar2[0x58] = 0;
  puVar2[0x5e] = 0;
  puVar2[0x5a] = 0;
  puVar2[0x60] = 0;
  puVar2[0x73] = 0;
  puVar2[0x72] = 0;
  puVar2[0x74] = 0;
  puVar2[0x92] = 0;
  puVar2[5] = 4;
  puVar2[0x53] = 0;
  piVar5 = puVar2 + 0x56;
  *piVar5 = 0;
  puVar2[0x5c] = 0;
  *(undefined1 *)(puVar2 + 0x62) = 0;
  piVar7 = puVar2 + 0x53;
  puVar2[0x73] = puVar2[0x72];
  puVar2[0x61] = 0x3dcccccd;
  param_1 = (undefined4 *)0x0;
  param_6 = 0;
  FUN_005ad160(&param_6,(int *)(*(int *)((int)param_2 + 0xcc) + 0xd4),piVar5,&param_1,0);
  pvVar3 = param_2;
  iVar4 = FUN_005c9840(*(int *)((int)param_2 + 0xcc) + 0xd4,*piVar5,piVar7);
  if (iVar4 == 0) {
    *piVar7 = 0;
  }
  else {
    *(undefined4 *)(*piVar7 + 0x20) = 0;
    (**(code **)(*(int *)*piVar7 + 0x44))();
    iVar4 = (**(code **)(*(int *)*piVar7 + 0x50))();
    while (iVar4 == 0) {
      FUN_005f7320(*(int **)(*(int *)((int)pvVar3 + 0xcc) + 0xd4),1);
      FUN_00639880();
      FUN_00639fb0(extraout_ECX);
      iVar4 = (**(code **)(*(int *)*piVar7 + 0x50))();
    }
    FUN_005442f0();
    piVar5 = FUN_005d0680((int *)&param_1);
    iVar4 = *piVar5;
    if (iVar4 != puVar2[0x54]) {
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      }
      iVar4 = puVar2[0x54];
      puVar2[0x54] = *piVar5;
      if (iVar4 != 0) {
        piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
        uVar6 = InterlockedDecrement(piVar5 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      piVar5 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
      uVar6 = InterlockedDecrement(piVar5 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((void *)puVar2[0x54] != (void *)0x0) {
      FUN_005b0500((void *)puVar2[0x54],0x3f8cbe45,0.0,2);
      FUN_005b8e00((int)auStack_c);
      FUN_004181f5();
      if (piStack_8 != (int *)0x0) {
        piVar5 = (int *)(*(int *)(piStack_8[1] + 4) + 4 + (int)piStack_8);
        uVar6 = InterlockedDecrement(piVar5 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_005b8e00((int)auStack_c);
      FUN_004181f5();
      if (piStack_8 != (int *)0x0) {
        piVar5 = (int *)(*(int *)(piStack_8[1] + 4) + 4 + (int)piStack_8);
        uVar6 = InterlockedDecrement(piVar5 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uVar1 = DAT_007967f8;
      if (puVar2[0x56] != 0) {
        iVar4 = *(int *)(puVar2[0x56] + 0x58);
        *(undefined4 *)(iVar4 + 0x20) = DAT_007967f8;
        *(undefined4 *)(iVar4 + 0x24) = uVar1;
        *(undefined4 *)(iVar4 + 0x28) = uVar1;
      }
      if (puVar2[0x56] != 0) {
        iVar4 = *(int *)(puVar2[0x56] + 0x58);
        *(undefined4 *)(iVar4 + 0x40) = 0x437f0000;
        *(undefined4 *)(iVar4 + 0x44) = 0x437f0000;
        *(undefined4 *)(iVar4 + 0x48) = 0x437f0000;
      }
      if (puVar2[0x56] != 0) {
        iVar4 = *(int *)(puVar2[0x56] + 0x58);
        *(undefined4 *)(iVar4 + 0x70) = 0;
        *(undefined4 *)(iVar4 + 0x74) = 0xbf800000;
        *(undefined4 *)(iVar4 + 0x78) = 0x3f800000;
      }
      (**(code **)(*(int *)puVar2[0x53] + 0x5c))(&param_1,puVar2 + 0x54,"UI 3D GADGET");
      FUN_0044acb6();
      if (piStack_8 != (int *)0x0) {
        piVar5 = (int *)(*(int *)(piStack_8[1] + 4) + 4 + (int)piStack_8);
        uVar6 = InterlockedDecrement(piVar5 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_005c7fa0(puVar2[0x55],0x6800);
      piVar7 = (int *)FUN_0059c760();
      piVar5 = (int *)*piVar7;
      if (piVar5 != (int *)puVar2[0x57]) {
        if (piVar5 != (int *)0x0) {
          InterlockedIncrement((LONG *)(*(int *)(*piVar5 + 4) + 4 + (int)piVar5));
        }
        piVar5 = (int *)puVar2[0x57];
        puVar2[0x57] = *piVar7;
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)(*(int *)(*piVar5 + 4) + (int)piVar5);
          uVar6 = InterlockedDecrement(piVar5 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar5 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      cStack_4 = puVar2[0x57] == 0;
      if (piStack_8 != (int *)0x0) {
        piVar5 = (int *)(*(int *)(*piStack_8 + 4) + (int)piStack_8);
        uVar6 = InterlockedDecrement(piVar5 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if (cStack_4 == '\0') {
        puVar2[0x76] = 0;
        puVar2[0x77] = 1;
        puVar2[0x7a] = 0;
        puVar2[0x79] = 0;
        puVar2[0x78] = 0;
        puVar2[0x7e] = 0;
        puVar2[0x7d] = 0;
        puVar2[0x7c] = 0;
        puVar2[0x82] = 0;
        puVar2[0x81] = 0;
        puVar2[0x80] = 0;
        puVar2[0x8a] = 0;
        puVar2[0x89] = 0;
        puVar2[0x88] = 0;
        puVar2[0x8c] = 0;
        puVar2[0x8d] = 0;
        puVar2[0x93] = 0;
        puVar2[0x94] = 0;
        puVar2[0x91] = 0;
        puVar2[0x84] = 0;
        puVar2[0x85] = 0;
        puVar2[0x86] = 0;
        puVar2[0x8e] = 0x3f800000;
        puVar2[0x8f] = 0x3f800000;
        uVar1 = DAT_00768558;
        puVar2[0x95] = 0x461c3c00;
        puVar2[0x96] = 0x461c3c00;
        puVar2[0x90] = uVar1;
        puVar2[0x97] = 0xbf20d97c;
        puVar2[0x98] = uVar1;
      }
    }
  }
  return puVar2;
}

