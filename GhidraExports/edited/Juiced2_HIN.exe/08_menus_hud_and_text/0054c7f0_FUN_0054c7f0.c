// FUN_0054c7f0 at 0054c7f0

int * FUN_0054c7f0(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                  void *param_7,char *param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  int local_14;
  float local_10;
  int local_c;
  float local_8 [2];
  
  piVar1 = param_1;
  param_1 = (int *)0x0;
  piVar1[1] = (int)&DAT_0072e924;
  piVar1[0xa5] = (int)&DAT_007364b0;
  piVar1[0xa1] = (int)jet::public_interface::IInterface::vftable;
  piVar1[0xa2] = 0x4001;
  FUN_005ee800();
  *piVar1 = (int)jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(piVar1[1] + 4) + (int)piVar1) = *(int *)(piVar1[1] + 4) + -8;
  *piVar1 = (int)jetUIManager::vftable;
  *(undefined ***)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1) = jetUIManager::vftable;
  *(undefined ***)(*(int *)(piVar1[1] + 8) + 4 + (int)piVar1) = jetUIManager::vftable;
  *(int *)(*(int *)(piVar1[1] + 4) + (int)piVar1) = *(int *)(piVar1[1] + 4) + -0x280;
  *(int *)(*(int *)(piVar1[1] + 8) + (int)piVar1) = *(int *)(piVar1[1] + 8) + -0x28c;
  piVar1[2] = 0;
  piVar1[5] = 0;
  piVar1[4] = 0;
  piVar1[6] = 0;
  piVar1[9] = 0;
  piVar1[8] = 0;
  piVar1[10] = 0;
  piVar1[0xd] = 0;
  piVar1[0xc] = 0;
  piVar1[0xe] = 0;
  piVar1[0x11] = 0;
  piVar1[0x10] = 0;
  piVar1[0x12] = 0;
  piVar1[0x15] = 0;
  piVar1[0x14] = 0;
  piVar1[0x16] = 0;
  piVar1[0x19] = 0;
  piVar1[0x18] = 0;
  piVar1[0x1a] = 0;
  piVar1[0x1d] = 0;
  piVar1[0x1c] = 0;
  piVar1[0x1e] = 0;
  piVar1[0x21] = 0;
  piVar1[0x20] = 0;
  piVar1[0x22] = 0;
  piVar1[0x25] = 0;
  piVar1[0x24] = 0;
  piVar1[0x26] = 0;
  piVar1[0x28] = 0;
  piVar1[0x32] = 0;
  piVar1[0x31] = 0;
  piVar1[0x33] = 0;
  piVar1[0x35] = 0;
  piVar1[0x36] = 0;
  piVar1[0x37] = 0;
  piVar1[0x38] = 0;
  piVar4 = piVar1 + 0x35;
  piVar1[0x39] = 0;
  piVar1[0x3a] = 0;
  piVar1[0x3b] = 0;
  piVar1[0x3c] = 0;
  piVar1[0x3d] = 0;
  piVar1[0x3e] = 0;
  piVar1[0x3f] = 0;
  piVar1[0x40] = 0;
  piVar1[0x41] = 0;
  piVar1[0x44] = 0;
  piVar1[0x5b] = 0;
  piVar1[0x5f] = 0;
  piVar1[0x60] = 0;
  piVar1[0x61] = 0;
  piVar1[0x62] = 0;
  piVar1[99] = 0;
  piVar1[100] = 0;
  piVar1[0x65] = 0;
  piVar1[0x66] = 0;
  piVar1[0x67] = 0;
  piVar1[0x6a] = 0;
  piVar1[0x6b] = 0;
  piVar1[0x6c] = 0;
  piVar1[0x6d] = 0;
  piVar1[0x6e] = 0;
  piVar1[0x6f] = 0;
  piVar1[0x70] = 0;
  piVar1[0x71] = 0;
  piVar1[0x75] = 0;
  piVar1[0x76] = 0;
  piVar1[0x77] = 0;
  piVar1[0x78] = 10;
  piVar1[0x93] = 0;
  piVar1[0x95] = 0;
  piVar1[0x94] = 0;
  piVar1[0x96] = 0;
  piVar1[0x99] = 0;
  piVar1[0x98] = 0;
  piVar1[0x9a] = 0;
  piVar1[0x9d] = 0;
  piVar1[0x9c] = 0;
  piVar1[0x9e] = 0;
  *(undefined1 *)(piVar1 + 0x79) = 0;
  FUN_004320d2();
  iVar8 = *param_2;
  if (iVar8 != *piVar4) {
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(iVar8 + 4));
    }
    iVar8 = *piVar4;
    *piVar4 = *param_2;
    if (iVar8 != 0) {
      InterlockedDecrement((LONG *)(iVar8 + 4));
    }
  }
  local_10 = 0.0;
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  FUN_005f7410();
  piVar1[2] = (int)local_10;
  piVar1[3] = local_c;
  param_9 = 0;
  FUN_00694c90((int *)&param_1);
  if (((param_1 == (int *)0x0) || (iVar8 = *(int *)(param_1[1] + 8) + 4 + (int)param_1, iVar8 == 0))
     || (iVar3 = FUN_0056f040(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8), iVar3 == 0)) {
    iVar8 = 0;
  }
  local_14 = iVar8;
  piVar4 = (int *)FUN_005eef70(piVar4,local_8,&local_10,0x19,&local_14,&param_9);
  iVar3 = *piVar4;
  if (iVar3 != piVar1[0x36]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    iVar3 = piVar1[0x36];
    piVar1[0x36] = *piVar4;
    if (iVar3 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_2 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(param_2[1] + 4) + 4 + (int)param_2);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    param_2 = (int *)0x0;
  }
  if (iVar8 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  FUN_005eed20(piVar1[0x36],local_8);
  piVar6 = param_6;
  piVar4 = (int *)*param_6;
  pcVar9 = InterlockedDecrement_exref;
  if (piVar4 != (int *)piVar1[0x40]) {
    if (piVar4 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar4 + 4) + 4 + (int)piVar4));
    }
    pcVar9 = InterlockedDecrement_exref;
    piVar4 = (int *)piVar1[0x40];
    piVar1[0x40] = *piVar6;
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_0054c440(param_7,(int)piVar1);
  piVar4 = param_3;
  iVar8 = *param_3;
  if (iVar8 != piVar1[0x37]) {
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar8 = piVar1[0x37];
    piVar1[0x37] = *piVar4;
    if (iVar8 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      uVar5 = (*pcVar9)(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar4 = param_4;
  iVar8 = *param_4;
  if (iVar8 != piVar1[0x38]) {
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar8 = piVar1[0x38];
    piVar1[0x38] = *piVar4;
    if (iVar8 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      uVar5 = (*pcVar9)(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar4 = param_5;
  iVar8 = *param_5;
  if (iVar8 != piVar1[0x3e]) {
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar8 = piVar1[0x3e];
    piVar1[0x3e] = *piVar4;
    if (iVar8 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      uVar5 = (*pcVar9)(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (DAT_007d4800 != 0) {
    piVar4 = FUN_0061b510();
    piVar4 = (int *)*piVar4;
    param_2 = piVar4;
    if (piVar4 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar4[1] + 4) + 8 + (int)piVar4));
    }
    piVar6 = FUN_0061b510();
    iVar8 = piVar1[0x3f];
    if (iVar8 != *piVar6) {
      if (iVar8 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
      }
      iVar8 = *piVar6;
      *piVar6 = piVar1[0x3f];
      if (iVar8 != 0) {
        piVar6 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
        uVar5 = InterlockedDecrement(piVar6 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
          piVar4 = param_2;
        }
      }
    }
    param_1 = (int *)piVar1[0x40];
    piVar6 = FUN_0061b510();
    iVar8 = *piVar6;
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    FUN_0061a840(param_1,(int *)&param_1,"UI_BlackFill",iVar8);
    piVar6 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(param_1[2] + 4) + 0xc + (int)param_1));
    }
    FUN_0061b240((int)piVar6);
    piVar6 = FUN_0061b510();
    if (piVar4 != (int *)*piVar6) {
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(piVar4[1] + 4) + 8 + (int)piVar4));
      }
      iVar8 = *piVar6;
      *piVar6 = (int)piVar4;
      if (iVar8 != 0) {
        piVar6 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
        uVar5 = InterlockedDecrement(piVar6 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
          piVar4 = param_2;
        }
      }
    }
    if (param_1 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(param_1[2] + 4) + 8 + (int)param_1);
      uVar5 = InterlockedDecrement(piVar6 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
        piVar4 = param_2;
      }
    }
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar4 = param_3;
  piVar1[0x45] = 0;
  piVar1[0x47] = 0;
  iVar8 = FUN_0052d380();
  pcVar2 = param_8;
  piVar1[0x43] = iVar8;
  if (param_8 != (char *)0x0) {
    FUN_00639400((int *)*piVar4,(int *)&param_2,"audio",0,2,3);
    piVar4 = param_2;
    FUN_00639400(param_2,(int *)&param_3,"ui",0,1,3);
    piVar6 = FUN_0052fc60(&param_3,pcVar2);
    piVar1[0x44] = (int)piVar6;
    piVar1[0x46] = 0x3f000000;
    if (piVar6 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar6 + 0xf8))(0);
      if (iVar8 == 0) {
        piVar1[0x45] = 0;
      }
      else {
        piVar4 = (int *)(**(code **)(*(int *)piVar1[0x44] + 0xf8))(0);
        piVar6 = FUN_00571db0();
        uVar5 = (**(code **)(*piVar4 + 0x34))();
        iVar8 = FUN_0056e300(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar5 * 4),0x10,0,0,piVar6);
        piVar1[0x45] = iVar8;
        piVar4 = (int *)(**(code **)(*(int *)piVar1[0x44] + 0xf8))(0);
        iVar8 = (**(code **)(*piVar4 + 0x34))();
        _memset((void *)piVar1[0x45],0,iVar8 * 4);
        piVar4 = param_2;
      }
    }
    if (param_3 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
      uVar5 = InterlockedDecrement(piVar6 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_10 != 0) {
    piVar4 = FUN_00639400((int *)*param_4,(int *)&param_2,"movies",0,1,3);
    iVar8 = *piVar4;
    if (iVar8 != piVar1[0x3b]) {
      if (iVar8 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
      }
      iVar8 = piVar1[0x3b];
      piVar1[0x3b] = *piVar4;
      if (iVar8 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
        uVar5 = InterlockedDecrement(piVar4 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (param_2 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(param_2[1] + 4) + 4 + (int)param_2);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar8 = FUN_00599f30(piVar1 + 0x35,piVar1[0x43],piVar1 + 0x41);
    if (iVar8 == 0) {
      return piVar1;
    }
    FUN_005991c0(piVar1[0x41]);
    FUN_0044acb6();
  }
  piVar4 = piVar1 + 0x35;
  iVar8 = FUN_005f3b30(piVar4,piVar1 + 0x42);
  if (iVar8 == 0) {
    return piVar1;
  }
  piVar1[0x5a] = 0;
  piVar1[0x49] = 0;
  *(undefined1 *)(piVar1 + 0x4a) = 0;
  piVar1[0x2e] = 0;
  piVar1[0x2a] = 0;
  piVar1[0x2c] = 0;
  piVar1[0x2b] = 0;
  piVar1[0x2d] = 0;
  piVar1[0x2f] = 0;
  piVar1[0x30] = 0;
  piVar1[0x5c] = 1;
  piVar1[0x5d] = 0;
  piVar1[0x5e] = 0;
  piVar1[0x5f] = 0;
  piVar1[0x74] = 0;
  piVar1[0x48] = 0;
  if ((param_7 == (void *)0x7) || (param_7 == (void *)0x8)) {
    iVar8 = 0;
  }
  else {
    FUN_005516a0(piVar1,"msgbox");
    FUN_005516a0(piVar1,"msgbox_small");
    iVar8 = param_11;
    if (param_11 != 0) {
      piVar6 = FUN_00571db0();
      puVar7 = (undefined4 *)FUN_00401063(0xf8,0x10,0,0,piVar6);
      if (puVar7 == (undefined4 *)0x0) {
        piVar1[0x28] = 0;
      }
      else {
        puVar7 = FUN_0054a1d0(puVar7,piVar1);
        piVar1[0x28] = (int)puVar7;
      }
      goto LAB_0054d37f;
    }
  }
  piVar1[0x28] = 0;
LAB_0054d37f:
  piVar6 = FUN_00571db0();
  iVar3 = FUN_00401063(0x6c,0x10,0,0,piVar6);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0056bea0();
  }
  piVar1[0x29] = iVar3;
  FUN_005f7320((int *)*piVar4,0);
  FUN_005ede80(piVar1[0x36]);
  FUN_005f7320((int *)*piVar4,1);
  if (iVar8 != 0) {
    FUN_00552390("Gadget_AV_Slider_on");
    FUN_0040c639();
    if (param_2 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(param_2[2] + 4) + 8 + (int)param_2);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return piVar1;
}

