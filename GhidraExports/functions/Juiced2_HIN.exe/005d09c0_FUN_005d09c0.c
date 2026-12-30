// FUN_005d09c0 at 005d09c0

undefined4 * FUN_005d09c0(undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  int *local_20;
  int iStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  local_20 = (int *)0x0;
  param_1[1] = &DAT_007322e8;
  param_1[0x84] = jet::public_interface::IInterface::vftable;
  param_1[0x85] = 0x4001;
  FUN_005d1a00();
  *param_1 = jet::internal::CLightFlare_Base::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::internal::CLightFlare_Base::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x20c;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x80] = 0x7f7fffff;
  param_1[0x81] = 0x7f7fffff;
  param_1[0x82] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  iVar10 = *param_2;
  if (iVar10 != param_1[0x4b]) {
    if (iVar10 != 0) {
      InterlockedIncrement((LONG *)(iVar10 + 4));
    }
    iVar10 = param_1[0x4b];
    param_1[0x4b] = *param_2;
    if (iVar10 != 0) {
      InterlockedDecrement((LONG *)(iVar10 + 4));
    }
  }
  param_1[0x56] = 0xffffffff;
  param_1[0x58] = 0;
  param_1[0x57] = 0xffffffff;
  param_1[0x59] = 0;
  puVar3 = param_1 + 0x66;
  iVar10 = 0xc;
  do {
    puVar3[-0xc] = 0xffffffff;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  uVar4 = *param_3;
  if (uVar4 != param_1[0x53]) {
    if (uVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 0xc + uVar4));
    }
    iVar10 = param_1[0x53];
    param_1[0x53] = *param_3;
    if (iVar10 != 0) {
      piVar9 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
      puVar13 = (uint *)(piVar9 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar9 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
  uVar4 = param_3[2];
  if (uVar4 != param_1[0x54]) {
    if (uVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 0xc + uVar4));
    }
    iVar10 = param_1[0x54];
    param_1[0x54] = param_3[2];
    if (iVar10 != 0) {
      piVar9 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
      puVar13 = (uint *)(piVar9 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar9 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
  uVar4 = param_3[3];
  if (uVar4 != param_1[0x55]) {
    if (uVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 0xc + uVar4));
    }
    iVar10 = param_1[0x55];
    param_1[0x55] = param_3[3];
    if (iVar10 != 0) {
      piVar9 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
      puVar13 = (uint *)(piVar9 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar9 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
  piVar9 = local_20;
  if (*(int *)(*param_2 + 8) != 0) {
    piVar9 = *(int **)(*param_2 + 8);
    local_20 = piVar9;
    InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
  }
  if (*(int *)(DAT_007ae834 + 4) == 0) {
LAB_005d0d24:
    (**(code **)(*piVar9 + 4))(0x11,"<light flare>",param_1 + 0x4c);
    iStack_1c = param_1[0x4c];
    uVar4 = *param_3;
    uStack_14 = uVar4;
    if (uVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 0xc + uVar4));
    }
    iStack_10 = iStack_1c;
    uStack_c = 1;
    FUN_005d1d30(&iStack_1c,&uStack_14);
    if (uVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 8 + uVar4);
      puVar13 = (uint *)(piVar1 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      piVar9 = local_20;
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        piVar9 = local_20;
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar1 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
          piVar9 = local_20;
        }
      }
    }
  }
  else {
    iVar10 = *(int *)(DAT_007ae834 + 4);
    iVar11 = DAT_007ae834;
    do {
      if (*(uint *)(iVar10 + 0x10) < *param_3) {
        iVar6 = *(int *)(iVar10 + 0xc);
      }
      else {
        iVar6 = *(int *)(iVar10 + 8);
        iVar11 = iVar10;
      }
      iVar10 = iVar6;
    } while (iVar6 != 0);
    if ((iVar11 == DAT_007ae834) || (*param_3 < *(uint *)(iVar11 + 0x10))) goto LAB_005d0d24;
    param_1[0x4c] = *(undefined4 *)(iVar11 + 0x14);
    *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + 1;
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1[0x4c] + 4) + 4) + 8 + param_1[0x4c]));
  }
  if (param_3[3] == 0) {
    param_1[0x52] = 0;
  }
  else {
    if (*(int *)(DAT_007ae834 + 4) != 0) {
      iVar10 = *(int *)(DAT_007ae834 + 4);
      iVar11 = DAT_007ae834;
      do {
        if (*(uint *)(iVar10 + 0x10) < param_3[3]) {
          iVar6 = *(int *)(iVar10 + 0xc);
        }
        else {
          iVar6 = *(int *)(iVar10 + 8);
          iVar11 = iVar10;
        }
        iVar10 = iVar6;
      } while (iVar6 != 0);
      if ((iVar11 != DAT_007ae834) && (*(uint *)(iVar11 + 0x10) <= param_3[3])) {
        param_1[0x52] = *(undefined4 *)(iVar11 + 0x14);
        *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + 1;
        InterlockedIncrement
                  ((LONG *)(*(int *)(*(int *)(param_1[0x52] + 4) + 4) + 8 + param_1[0x52]));
        goto LAB_005d0f3e;
      }
    }
    (**(code **)(*piVar9 + 4))(0x11,"<light flare>",param_1 + 0x52);
    iVar10 = param_1[0x52];
    uVar4 = param_3[3];
    uStack_14 = uVar4;
    if (uVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 0xc + uVar4));
    }
    uStack_c = 1;
    iStack_10 = iVar10;
    FUN_005d1d30(&iStack_1c,&uStack_14);
    if (uVar4 != 0) {
      piVar9 = (int *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 8 + uVar4);
      puVar13 = (uint *)(piVar9 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar9 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
LAB_005d0f3e:
  if (param_3[2] == 0) {
    param_1[0x51] = 0;
  }
  else {
    if (*(int *)(DAT_007ae834 + 4) != 0) {
      iVar10 = *(int *)(DAT_007ae834 + 4);
      iVar11 = DAT_007ae834;
      do {
        if (*(uint *)(iVar10 + 0x10) < param_3[2]) {
          iVar6 = *(int *)(iVar10 + 0xc);
        }
        else {
          iVar6 = *(int *)(iVar10 + 8);
          iVar11 = iVar10;
        }
        iVar10 = iVar6;
      } while (iVar6 != 0);
      if ((iVar11 != DAT_007ae834) && (*(uint *)(iVar11 + 0x10) <= param_3[2])) {
        param_1[0x51] = *(undefined4 *)(iVar11 + 0x14);
        *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + 1;
        InterlockedIncrement
                  ((LONG *)(*(int *)(*(int *)(param_1[0x51] + 4) + 4) + 8 + param_1[0x51]));
        goto LAB_005d1079;
      }
    }
    (**(code **)(*local_20 + 4))(0x11,"<light flare>",param_1 + 0x51);
    iVar10 = param_1[0x51];
    uVar4 = param_3[2];
    uStack_18 = 1;
    uStack_14 = uVar4;
    if (uVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 0xc + uVar4));
    }
    uStack_c = uStack_18;
    iStack_10 = iVar10;
    FUN_005d1d30(&iStack_1c,&uStack_14);
    if (uVar4 != 0) {
      piVar9 = (int *)(*(int *)(*(int *)(uVar4 + 8) + 4) + 8 + uVar4);
      puVar13 = (uint *)(piVar9 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar9 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
LAB_005d1079:
  piVar9 = local_20;
  if (DAT_007a0cd8 == 0) {
    (**(code **)(*local_20 + 4))(2,"<visibilty test>",&DAT_007a0cd8);
  }
  else {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(DAT_007a0cd8 + 4) + 4) + 8 + DAT_007a0cd8));
    piVar9 = local_20;
  }
  if (param_3[1] != 0) {
    (**(code **)(*piVar9 + 4))(0x11,"<light object>",param_1 + 0x50);
  }
  piVar9 = (int *)(*(int *)(local_20[1] + 4) + 4 + (int)local_20);
  puVar13 = (uint *)(piVar9 + 1);
  uVar4 = InterlockedDecrement((LONG *)puVar13);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar9 + 0xc))();
    }
    LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
    if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
      uVar4 = *puVar13;
      pcVar2 = *(code **)(*piVar9 + 8);
      *puVar13 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar4 >> 0x1f) & 1);
    }
  }
  param_1[0x78] = param_3[4];
  param_1[0x7a] = param_3[6];
  param_1[0x7b] = param_3[7];
  param_1[0x7c] = param_3[8];
  param_1[0x7d] = param_3[9];
  param_1[0x7e] = param_3[10];
  param_1[0x7f] = param_3[0xb];
  param_1[0x72] = param_3[0xc];
  param_1[0x73] = param_3[0xd];
  param_1[0x74] = param_3[0xe];
  param_1[0x75] = param_3[0xf];
  param_1[0x76] = param_3[0x10];
  if (DAT_007ae844 == (int *)0x0) {
    piVar7 = FUN_0060f4b0(*(int **)(param_1[0x4b] + 0x14),(int *)&local_20,(int *)0x12a);
    piVar9 = (int *)*piVar7;
    piVar1 = DAT_007ae844;
    if (piVar9 != DAT_007ae844) {
      if (piVar9 != (int *)0x0) {
        InterlockedIncrement(piVar9 + 1);
      }
      piVar9 = DAT_007ae844;
      piVar1 = (int *)*piVar7;
      if (DAT_007ae844 != (int *)0x0) {
        puVar13 = (uint *)(DAT_007ae844 + 1);
        DAT_007ae844 = (int *)*piVar7;
        uVar4 = InterlockedDecrement((LONG *)puVar13);
        piVar1 = DAT_007ae844;
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar9 + 0xc))();
          }
          LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
          piVar1 = DAT_007ae844;
          if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
            uVar4 = *puVar13;
            pcVar2 = *(code **)(*piVar9 + 8);
            *puVar13 = 0xd0d0d0d0;
            (*pcVar2)(~(uVar4 >> 0x1f) & 1);
            piVar1 = DAT_007ae844;
          }
        }
      }
    }
    DAT_007ae844 = piVar1;
    piVar9 = local_20;
    if (local_20 != (int *)0x0) {
      puVar13 = (uint *)(local_20 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar9 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
  if (DAT_007ae840 == (int *)0x0) {
    piVar7 = FUN_0060f4b0(*(int **)(param_1[0x4b] + 0x14),(int *)&local_20,(int *)0x2);
    piVar9 = (int *)*piVar7;
    piVar1 = DAT_007ae840;
    if (piVar9 != DAT_007ae840) {
      if (piVar9 != (int *)0x0) {
        InterlockedIncrement(piVar9 + 1);
      }
      piVar9 = DAT_007ae840;
      piVar1 = (int *)*piVar7;
      if (DAT_007ae840 != (int *)0x0) {
        puVar13 = (uint *)(DAT_007ae840 + 1);
        DAT_007ae840 = (int *)*piVar7;
        uVar4 = InterlockedDecrement((LONG *)puVar13);
        piVar1 = DAT_007ae840;
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar9 + 0xc))();
          }
          LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
          piVar1 = DAT_007ae840;
          if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
            uVar4 = *puVar13;
            pcVar2 = *(code **)(*piVar9 + 8);
            *puVar13 = 0xd0d0d0d0;
            (*pcVar2)(~(uVar4 >> 0x1f) & 1);
            piVar1 = DAT_007ae840;
          }
        }
      }
    }
    DAT_007ae840 = piVar1;
    piVar9 = local_20;
    if (local_20 != (int *)0x0) {
      puVar13 = (uint *)(local_20 + 1);
      uVar4 = InterlockedDecrement((LONG *)puVar13);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar13;
          pcVar2 = *(code **)(*piVar9 + 8);
          *puVar13 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
    }
  }
  uVar4 = 0;
  uVar12 = DAT_007aea8c - DAT_007aea88 >> 2;
  if (uVar12 != 0) {
    do {
      iVar10 = *(int *)(DAT_007aea88 + uVar4 * 4);
      if ((*(int *)(iVar10 + 0x24) == param_1[0x4c]) && (*(int *)(iVar10 + 0xc) == 0x20))
      goto LAB_005d13f0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar12);
  }
  iVar10 = 0;
LAB_005d13f0:
  param_1[0x4d] = iVar10;
  if (iVar10 == 0) {
    uVar8 = FUN_005d07e0(0x800,0x20,param_1[0x4c],(uint)(*(int *)(DAT_007d472c + 0x654) == 0x10000))
    ;
    param_1[0x4d] = uVar8;
  }
  if ((param_1[0x52] != 0) && (param_1[0x4e] == 0)) {
    uVar8 = FUN_005d07e0(0x800,0x20,param_1[0x52],(uint)(*(int *)(DAT_007d472c + 0x654) == 0x10000))
    ;
    param_1[0x4e] = uVar8;
  }
  if ((param_1[0x51] != 0) && (param_1[0x4f] == 0)) {
    uVar8 = FUN_005d07e0(0x800,0x20,param_1[0x51],(uint)(*(int *)(DAT_007d472c + 0x654) == 0x10000))
    ;
    param_1[0x4f] = uVar8;
  }
  if (DAT_007a0cd4 == 0) {
    piVar9 = FUN_00571db0();
    iVar10 = FUN_0056e300(0x24,0x10,0,0,piVar9);
    if (iVar10 != 0) {
      FUN_0060e9c0();
      bVar14 = DAT_007a0c08 != 0;
      *(undefined4 *)(iVar10 + 4) = 0;
      *(uint *)(iVar10 + 0x14) = (uint)bVar14;
      *(undefined4 *)(iVar10 + 0x18) = 0;
      *(undefined4 *)(iVar10 + 0x10) = 0;
      *(undefined4 *)(iVar10 + 0x20) = 1;
      *(undefined4 *)(iVar10 + 0x1c) = 0;
      *(undefined4 *)(iVar10 + 8) = 1;
      *(undefined4 *)(iVar10 + 0xc) = 0x10;
      FUN_006109c0();
      DAT_007a0cdc = DAT_007a0cdc + 1;
      *(int *)(iVar10 + 4) = DAT_007a0e1c;
      DAT_007a0e1c = iVar10;
      DAT_007a0cd4 = iVar10;
      return param_1;
    }
    DAT_007a0cd4 = 0;
  }
  DAT_007a0cdc = DAT_007a0cdc + 1;
  return param_1;
}

