// FUN_0054a1d0 at 0054a1d0

undefined4 * FUN_0054a1d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int iVar9;
  int local_94 [2];
  undefined **local_8c;
  undefined4 local_88;
  char local_64 [100];
  
  local_94[0] = 0;
  param_1[1] = &DAT_0072eba0;
  param_1[0x3c] = jet::public_interface::IInterface::vftable;
  param_1[0x3d] = 0x4001;
  *param_1 = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -8;
  *param_1 = jetUIGadget::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = jetUIGadget::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xec;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  FUN_0040c864(1);
  puVar2 = (undefined2 *)param_1[0x36];
  param_1[0x36] = puVar2 + 1;
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0;
  }
  param_1[0x39] = 0;
  param_1[0x33] = param_2;
  local_8c = jetUIGadgetParse::vftable;
  local_88 = 0;
  FUN_0054ac70(puVar2 + 1,(int)param_1,(int)&local_8c);
  iVar6 = param_1[0x33];
  iVar9 = *(int *)(iVar6 + 0xfc);
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + iVar9 + 8));
  }
  FUN_0061a840(*(void **)(iVar6 + 0x100),local_94,local_64,iVar9);
  iVar6 = local_94[0];
  if (local_94[0] != param_1[0x1f]) {
    if (local_94[0] != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_94[0] + 8) + 4) + local_94[0] + 0xc));
    }
    iVar9 = param_1[0x1f];
    param_1[0x1f] = iVar6;
    if (iVar9 != 0) {
      piVar8 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
      uVar5 = InterlockedDecrement(piVar8 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar6 != 0) {
    piVar8 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar6 = param_1[0x33];
  iVar9 = *(int *)(iVar6 + 0xfc);
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + iVar9 + 8));
  }
  FUN_0061a840(*(void **)(iVar6 + 0x100),local_94,"Gadget_InnerGlow",iVar9);
  iVar6 = local_94[0];
  if (local_94[0] != param_1[0x21]) {
    if (local_94[0] != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_94[0] + 8) + 4) + local_94[0] + 0xc));
    }
    iVar9 = param_1[0x21];
    param_1[0x21] = iVar6;
    if (iVar9 != 0) {
      piVar8 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
      uVar5 = InterlockedDecrement(piVar8 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar6 != 0) {
    piVar8 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar6 = param_1[0x34];
  if (iVar6 != 0) {
    param_1[0x34] = 0;
    piVar8 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  puVar1 = param_1 + 0x22;
  FUN_005d6870(puVar1);
  (*(code *)**(undefined4 **)*puVar1)("Special2D_3DLook");
  iVar6 = param_1[0x33];
  iVar9 = *(int *)(iVar6 + 0xfc);
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + iVar9 + 8));
  }
  FUN_0061a840(*(void **)(iVar6 + 0x100),(int *)&stack0xffffff68,"Gadget_Tex",iVar9);
  piVar8 = (int *)*puVar1;
  FUN_0047ef89();
  iVar6 = (**(code **)(*piVar8 + 0x10))("BaseTexture");
  unaff_EBX[2] = iVar6;
  unaff_EBX[3] = 1;
  FUN_005d3cb0((void *)*puVar1,&stack0xffffff68,(int *)&stack0xffffff64);
  uVar5 = InterlockedDecrement(unaff_EBX + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_EBX + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_EBP != 0) {
    piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8 + unaff_EBP);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar6 = param_1[0x33];
  iVar9 = *(int *)(iVar6 + 0xfc);
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + iVar9 + 8));
  }
  FUN_0061a840(*(void **)(iVar6 + 0x100),(int *)&stack0xffffff68,"Gadget_Normal",iVar9);
  piVar8 = (int *)*puVar1;
  FUN_0047ef89();
  iVar6 = (**(code **)(*piVar8 + 0x10))("NormalTexture");
  unaff_ESI[2] = iVar6;
  unaff_ESI[3] = 1;
  FUN_005d3cb0((void *)*puVar1,&stack0xffffff60,(int *)&stack0xffffff64);
  uVar5 = InterlockedDecrement(unaff_ESI + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_EBP != 0) {
    piVar8 = (int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8 + unaff_EBP);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar6 = param_1[0x33];
  iVar9 = *(int *)(iVar6 + 0xfc);
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + iVar9 + 8));
  }
  FUN_0061a840(*(void **)(iVar6 + 0x100),(int *)&stack0xffffff64,"Gadget_Spec",iVar9);
  piVar8 = (int *)*puVar1;
  FUN_0047ef89();
  iVar6 = (**(code **)(*piVar8 + 0x10))("SpecTexture");
  unaff_EDI[2] = iVar6;
  unaff_EDI[3] = 1;
  FUN_005d3cb0((void *)*puVar1,&stack0xffffff5c,(int *)&stack0xffffff60);
  uVar5 = InterlockedDecrement(unaff_EDI + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_EDI + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_ESI != (int *)0x0) {
    piVar8 = (int *)(*(int *)(unaff_ESI[2] + 4) + 8 + (int)unaff_ESI);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar8 = *(int **)(param_1[0x33] + 0xe0);
  piVar7 = FUN_0061b510();
  piVar8 = FUN_00639400(piVar8,(int *)&stack0xffffff5c,"textures",0,0,3);
  iVar6 = *piVar8;
  if (iVar6 != *piVar7) {
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    }
    iVar6 = *piVar7;
    *piVar7 = *piVar8;
    if (iVar6 != 0) {
      piVar8 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
      uVar5 = InterlockedDecrement(piVar8 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (unaff_EDI != (int *)0x0) {
    piVar8 = (int *)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar3 = DAT_00796808;
  param_1[7] = DAT_00796808;
  param_1[9] = uVar3;
  param_1[0xd] = DAT_0076bb20;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[3] = 0x3dcccccd;
  param_1[4] = 0x3dcccccd;
  uVar4 = DAT_0078baf0;
  *(undefined1 *)((int)param_1 + 0x5e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x5f) = 0xff;
  uVar3 = param_1[0x17];
  param_1[5] = uVar4;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 1;
  param_1[6] = 0x3f4ccccd;
  *(char *)((int)param_1 + 0x5f) = (char)((uint)uVar3 >> 0x18);
  *(char *)(param_1 + 0x17) = (char)uVar3;
  *(char *)((int)param_1 + 0x5e) = (char)((uint)uVar3 >> 0x10);
  *(char *)((int)param_1 + 0x5d) = (char)((uint)uVar3 >> 8);
  *(undefined1 *)((int)param_1 + 99) = *(undefined1 *)((int)param_1 + 0x5f);
  *(byte *)((int)param_1 + 0x62) = *(byte *)((int)param_1 + 0x5e) >> 1;
  *(byte *)((int)param_1 + 0x61) = *(byte *)((int)param_1 + 0x5d) >> 1;
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x17) >> 1;
  param_1[0x19] = 1;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3f4ccccd;
  param_1[0x31] = 0;
  param_1[0x32] = 1;
  param_1[0x1d] = 0;
  piVar8 = FUN_00571db0();
  piVar8 = (int *)FUN_00401063(0xdc,0x10,0,0,piVar8);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = FUN_00566d60(piVar8,param_1[0x33],param_1 + 3,param_1 + 5);
  }
  uVar3 = DAT_0076bb24;
  param_1[2] = piVar8;
  piVar8[0x1f] = 1;
  param_1[0x10] = uVar3;
  param_1[0x11] = 0xbc03126f;
  param_1[0xf] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0x40000000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3f800000;
  param_1[0x2e] = 0;
  FUN_0054c230((int)param_1);
  param_1[0x36] = param_1[0x35];
  return param_1;
}

