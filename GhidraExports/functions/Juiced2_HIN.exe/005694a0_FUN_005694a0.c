// FUN_005694a0 at 005694a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_005694a0(int *param_1,char *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  char cVar2;
  undefined2 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  LONG LVar9;
  char *pcVar10;
  undefined4 *puVar11;
  bool bVar12;
  int *piStack_6c;
  int *local_68;
  undefined4 *local_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 auStack_4c [4];
  char acStack_48 [68];
  
  local_64 = (undefined4 *)0x0;
  param_1[1] = (int)&DAT_0072e950;
  param_1[0x7e] = (int)jet::public_interface::IInterface::vftable;
  param_1[0x7f] = 0x4001;
  *param_1 = (int)jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -8;
  *param_1 = (int)jetUIWindow::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = jetUIWindow::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -500;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = 0;
  param_1[0x4e] = 1;
  param_1[0x51] = 1;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x6d] = 0;
  param_1[0x72] = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  FUN_0040c864(1);
  puVar3 = (undefined2 *)param_1[0x75];
  param_1[0x75] = (int)(puVar3 + 1);
  if (puVar3 != (undefined2 *)0x0) {
    *puVar3 = 0;
  }
  _DAT_007a0b38 = _DAT_007a0b38 + 1;
  param_1[0x79] = 0;
  param_1[0x7c] = 0;
  param_1[0x38] = 0;
  param_1[0x33] = param_3;
  param_1[0x58] = param_4;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x37] = 0x3f800000;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x39] = *param_5;
  local_64 = (undefined4 *)0x0;
  param_1[0x3a] = param_5[1];
  if ((*(int *)(param_3 + 0x1e0) == 7) || (*(int *)(param_3 + 0x1e0) == 8)) {
    param_1[0x59] = 0;
  }
  else {
    piVar6 = FUN_00571db0();
    iVar7 = FUN_0056e300(0x90,0x10,0,0,piVar6);
    if (iVar7 == 0) {
      param_1[0x59] = 0;
    }
    else {
      iVar7 = FUN_005602d0((int)param_1);
      param_1[0x59] = iVar7;
    }
  }
  param_1[0x5a] = -0x41000000;
  param_1[0x5b] = 0;
  param_1[0x5c] = -0xff0001;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  iVar7 = param_1[0x6d];
  if (iVar7 != 0) {
    param_1[0x6d] = 0;
    piVar6 = (int *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 8 + iVar7);
    uVar8 = InterlockedDecrement(piVar6 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar7 = DAT_00796808;
  param_1[0x6e] = DAT_00796808;
  param_1[0x6f] = iVar7;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = param_1[0x74];
  param_1[0x78] = -1;
  local_68 = param_1;
  InterlockedExchangeAdd((LONG *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1),0x4000);
  if ((*(uint *)((int)param_1 + *(int *)(param_1[1] + 4) + 8) & 0x40000000) == 0) {
    iVar7 = FUN_0056f040(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    piVar6 = param_1;
    if (iVar7 == 0) goto LAB_005697b5;
  }
  else {
    FUN_0056f130();
    local_68 = (int *)0x0;
LAB_005697b5:
    piVar6 = (int *)0x0;
  }
  piStack_54 = param_1 + 0x3b;
  piStack_50 = piVar6;
  if (piVar6 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
    piVar6 = (int *)(*(int *)(piVar6[1] + 4) + 4 + (int)piVar6);
    uVar8 = InterlockedDecrement(piVar6 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_68 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_68[1] + 4) + 4 + (int)local_68);
    LVar9 = InterlockedExchangeAdd(piVar6 + 1,-0x4000);
    if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
      uVar8 = piVar6[1];
      pcVar4 = *(code **)(*piVar6 + 8);
      piVar6[1] = -0x2f2f2f30;
      (*pcVar4)(~(uVar8 >> 0x1f) & 1);
    }
  }
  auStack_4c = (undefined1  [4])0x1;
  FUN_00627020(10);
  local_68 = param_1;
  InterlockedExchangeAdd((LONG *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1),0x4000);
  if ((*(uint *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1) & 0x40000000) == 0) {
    iVar7 = FUN_0056f040(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    piVar6 = param_1;
    if (iVar7 != 0) goto LAB_005698b4;
  }
  else {
    FUN_0056f130();
    local_68 = (int *)0x0;
  }
  piVar6 = (int *)0x0;
LAB_005698b4:
  piStack_60 = param_1 + 0x43;
  piStack_5c = piVar6;
  if (piVar6 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
    piVar6 = (int *)(*(int *)(piVar6[1] + 4) + 4 + (int)piVar6);
    uVar8 = InterlockedDecrement(piVar6 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_68 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_68[1] + 4) + 4 + (int)local_68);
    LVar9 = InterlockedExchangeAdd(piVar6 + 1,-0x4000);
    if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
      uVar8 = piVar6[1];
      pcVar4 = *(code **)(*piVar6 + 8);
      piVar6[1] = -0x2f2f2f30;
      (*pcVar4)(~(uVar8 >> 0x1f) & 1);
    }
  }
  uStack_58 = 1;
  FUN_005ceab0(10);
  param_1[0x4b] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x32] = 0;
  if (param_2 != (char *)0x0) {
    pcVar10 = param_2;
    do {
      cVar2 = *pcVar10;
      pcVar10[(int)param_1 + (8 - (int)param_2)] = cVar2;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    *(undefined1 *)(param_1 + 0x12) = 0;
    piStack_6c = (int *)0x0;
    pcVar10 = param_2;
    do {
      cVar2 = *pcVar10;
      pcVar10[(int)(acStack_48 + -(int)param_2)] = cVar2;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    puVar11 = (undefined4 *)(auStack_4c + 3);
    do {
      pcVar10 = (char *)((int)puVar11 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    } while (*pcVar10 != '\0');
    puVar5 = *(undefined4 **)(param_3 + 0xf0);
    *puVar11 = &DAT_0069752e;
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)(**(code **)*puVar5)(&local_68,acStack_48,0);
      if (*piVar6 != 0) {
        InterlockedIncrement((LONG *)(*piVar6 + 4));
        piStack_6c = (int *)*piVar6;
      }
      piVar6 = local_68;
      bVar12 = piStack_6c == (int *)0x0;
      if ((local_68 != (int *)0x0) &&
         (uVar8 = InterlockedDecrement(local_68 + 1), (uVar8 & 0x3fff) == 0)) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar6 = piStack_6c;
      if (bVar12) {
        FUN_004320d2();
        if ((piVar6 != (int *)0x0) &&
           (uVar8 = InterlockedDecrement(piVar6 + 1), (uVar8 & 0x3fff) == 0)) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
        FUN_0056c870((int *)&piStack_60);
        FUN_0056c7d0((int)&piStack_54);
        return param_1;
      }
    }
    piVar6 = FUN_00571db0();
    local_68 = (int *)FUN_0056e300(0x24,0x10,0,0,piVar6);
    if (local_68 == (int *)0x0) {
      local_68 = (int *)0x0;
    }
    else {
      *local_68 = (int)jetUILoader::vftable;
      local_68[1] = (int)param_2;
      local_68[2] = (int)param_1;
      local_68[5] = 0;
      local_68[3] = 0;
      local_68[4] = 0;
      local_68[6] = 0;
      local_68[8] = 0;
      local_68[7] = 0;
    }
    piVar6 = local_68;
    iVar7 = FUN_00637a30((int *)&piStack_6c,local_68,(int *)&local_64);
    puVar11 = local_64;
    if (iVar7 == 0) {
      FUN_004320d2();
      piVar1 = piStack_6c;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)(1);
        piVar1 = piStack_6c;
      }
    }
    else {
      iVar7 = (**(code **)*local_64)(0);
      if (iVar7 == 0) {
        FUN_004320d2();
      }
      piVar1 = (int *)(*(int *)(puVar11[1] + 4) + 4 + (int)puVar11);
      uVar8 = InterlockedDecrement(piVar1 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        piVar6 = local_68;
      }
      FUN_00569e60();
      param_1[0x4c] = 0;
      param_1[0x4d] = 1;
      auStack_4c = (undefined1  [4])0x1;
      FUN_0056c270();
      uStack_58 = 1;
      FUN_0066ce70();
      FUN_0056bc60();
      piVar1 = piStack_6c;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)(1);
        piVar1 = piStack_6c;
      }
    }
    piStack_6c = piVar1;
    if ((piVar1 != (int *)0x0) && (uVar8 = InterlockedDecrement(piVar1 + 1), (uVar8 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056c870((int *)&piStack_60);
  FUN_0056c7d0((int)&piStack_54);
  return param_1;
}

