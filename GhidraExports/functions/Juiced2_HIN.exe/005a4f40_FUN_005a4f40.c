// FUN_005a4f40 at 005a4f40

undefined4 *
FUN_005a4f40(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5,
            undefined4 param_6,undefined4 param_7,int *param_8)

{
  uint *puVar1;
  int *piVar2;
  int *in_EAX;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  int *piVar13;
  int iStack_c;
  
  piVar9 = (int *)0x0;
  param_1[2] = &PTR_00731028;
  param_1[1] = &DAT_00731030;
  param_1[0x1d] = jet::public_interface::IInterface::vftable;
  param_1[0x1e] = 0x4001;
  FUN_005a23a0(in_EAX);
  *param_1 = jet::internal::CGeometry_Mesh::vftable;
  *(undefined ***)(*(int *)(param_1[2] + 4) + 8 + (int)param_1) =
       jet::internal::CGeometry_Mesh::vftable;
  *(int *)(*(int *)(param_1[2] + 4) + 4 + (int)param_1) = *(int *)(param_1[2] + 4) + -0x6c;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 1;
  if (param_5[1] != 0) {
    (**(code **)(*(int *)param_5[1] + 8))(*param_5);
  }
  iVar11 = *param_8;
  if (iVar11 != param_1[0xd]) {
    if (iVar11 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 8 + iVar11));
    }
    iVar11 = param_1[0xd];
    param_1[0xd] = *param_8;
    if (iVar11 != 0) {
      FUN_0056cd30();
    }
  }
  piVar3 = (int *)*param_3;
  iVar11 = *piVar3;
  *param_3 = (int)(piVar3 + 1);
  piVar2 = (int *)piVar3[1];
  *param_3 = (int)(piVar3 + 2);
  if (iVar11 == -1) {
    param_8 = (int *)0x0;
    if (param_1[0x17] != 0) {
      param_1[0x17] = 0;
      FUN_0056cd30();
    }
    FUN_0059f710();
  }
  else {
    iVar8 = *param_8;
    if ((iVar8 != 0) &&
       (piVar9 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8), piVar9 != (int *)0x0)) {
      InterlockedIncrement(piVar9 + 1);
    }
    param_8 = piVar9;
    piVar3 = param_5;
    piVar13 = piVar2;
    (**(code **)(*(int *)*param_2 + 0x14))(0x1c,4);
    piVar3 = (int *)FUN_0060cae0(&param_8,piVar3,iVar11,(int)piVar13);
    iVar11 = *piVar3;
    if (iVar11 != param_1[0x17]) {
      if (iVar11 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 8 + iVar11));
      }
      iVar11 = param_1[0x17];
      param_1[0x17] = *piVar3;
      if (iVar11 != 0) {
        FUN_0056cd30();
      }
    }
    FUN_0059f710();
    if ((piVar9 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar9 + 1), (uVar4 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar9 = (int *)0x0;
  param_1[0x19] = *(undefined4 *)*param_3;
  *param_3 = *param_3 + 4;
  iVar11 = param_1[0x19];
  piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x14))(iVar11 * 100 + 4,4);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar11;
    iVar11 = iVar11 + -1;
    piVar9 = piVar3 + 1;
    if (-1 < iVar11) {
      piVar3 = piVar3 + 6;
      do {
        piVar3[0x11] = 0;
        piVar3[1] = 0;
        *piVar3 = 0;
        piVar3[-1] = 0;
        piVar3[3] = 0;
        piVar3[0x12] = 0;
        piVar3 = piVar3 + 0x19;
        iVar11 = iVar11 + -1;
      } while (-1 < iVar11);
    }
  }
  param_1[0x18] = piVar9;
  iVar11 = *(int *)*param_3;
  *param_3 = (int)((int *)*param_3 + 1);
  uVar4 = param_1[0x19] - 1;
  puVar10 = (uint *)(iVar11 + (int)param_2);
  piVar9 = param_3;
  if (uVar4 < (uint)param_1[0x19]) {
    iVar11 = uVar4 * 100;
    do {
      uVar5 = *puVar10;
      if (uVar5 != 0xffffffff) {
        iVar8 = *(int *)(*(int *)(*(int *)(param_4 + (uVar5 >> 0x18) * 4) + 0x34) +
                        (uVar5 & 0xffffff) * 4);
        *(int *)(param_1[0x18] + iVar11) = iVar8;
        if (iVar8 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
        }
      }
      *(uint *)(param_1[0x18] + 4 + iVar11) = puVar10[1];
      *(uint *)(param_1[0x18] + 8 + iVar11) = puVar10[2];
      *(uint *)(param_1[0x18] + 0xc + iVar11) = puVar10[3];
      iVar8 = param_1[0x18];
      *(uint *)(iVar8 + 0x10 + iVar11) = puVar10[4];
      iVar8 = iVar8 + 0x10 + iVar11;
      *(uint *)(iVar8 + 4) = puVar10[5];
      *(uint *)(iVar8 + 8) = puVar10[6];
      *(uint *)(iVar8 + 0x10) = puVar10[8];
      puVar1 = (uint *)(param_1[0x18] + 0x24 + iVar11);
      *puVar1 = puVar10[9];
      puVar1[1] = puVar10[10];
      puVar1[2] = puVar10[0xb];
      puVar1 = (uint *)(param_1[0x18] + 0x30 + iVar11);
      *puVar1 = puVar10[0xc];
      puVar1[1] = puVar10[0xd];
      puVar1[2] = puVar10[0xe];
      *(uint *)(param_1[0x18] + 0x3c + iVar11) = puVar10[0xf];
      *(uint *)(param_1[0x18] + 0x40 + iVar11) = puVar10[0x10];
      *(uint *)(param_1[0x18] + 0x44 + iVar11) = puVar10[0x11];
      if ((*(byte *)(param_1[0x18] + 0x44 + iVar11) & 4) != 0) {
        param_1[0x1a] = 1;
      }
      *(uint *)(param_1[0x18] + iVar11 + 0x48) = puVar10[0x12];
      *(uint *)(param_1[0x18] + 0x50 + iVar11) = puVar10[0x13];
      *(uint *)(param_1[0x18] + 0x54 + iVar11) = puVar10[0x14];
      *(undefined4 *)(param_1[0x18] + 0x4c + iVar11) = 0;
      uVar5 = puVar10[0x15];
      iVar8 = param_1[0x18] + iVar11;
      iVar7 = *(int *)(iVar8 + 0xc);
      if (-1 < iVar7) {
        if (iVar7 < 3) {
          FUN_005a4e90(iVar8,(void *)(iStack_c + uVar5),*(int *)(iVar8 + 0x50));
        }
        else if (iVar7 == 3) {
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x54);
          *(uint *)(param_1[0x18] + 0x60 + iVar11) = iStack_c + uVar5;
        }
      }
      piVar9 = (int *)(*(int *)(*param_5 + 0xc) + puVar10[0x16] * 4);
      piVar3 = (int *)(param_1[0x18] + 0x5c + iVar11);
      iVar8 = *piVar9;
      puVar10 = puVar10 + 0x17;
      if (iVar8 != *piVar3) {
        if (iVar8 != 0) {
          InterlockedIncrement((LONG *)(iVar8 + 4));
        }
        piVar13 = (int *)*piVar3;
        *piVar3 = *piVar9;
        if ((piVar13 != (int *)0x0) &&
           (uVar5 = InterlockedDecrement(piVar13 + 1), (uVar5 & 0x3fff) == 0)) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar13 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      iVar8 = *(int *)(iVar11 + param_1[0x18]);
      if (DAT_007a0d1c == (int *)0x0) {
        bVar12 = DAT_007a0b9c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar6 = FUN_0057c460();
        if (bVar12) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        iVar7 = FUN_00401063(0x18,0x10,0,0,puVar6);
        if (iVar7 == 0) {
          DAT_007a0d1c = (int *)0x0;
        }
        else {
          DAT_007a0d1c = (int *)FUN_005de130();
        }
      }
      iVar8 = (**(code **)(*DAT_007a0d1c + 4))(*(undefined4 *)(iVar8 + 8));
      param_1[0xb] = param_1[0xb] | *(uint *)(iVar8 + 0x20);
      uVar4 = uVar4 - 1;
      iVar11 = iVar11 + -100;
      piVar9 = piVar2;
    } while (uVar4 < (uint)param_1[0x19]);
  }
  puVar6 = (undefined4 *)*piVar9;
  param_1[5] = *puVar6;
  *piVar9 = (int)(puVar6 + 0xb);
  param_1[6] = puVar6[1];
  param_1[7] = puVar6[2];
  param_1[9] = puVar6[4];
  param_1[0xf] = puVar6[5];
  param_1[0x10] = puVar6[6];
  param_1[0x11] = puVar6[7];
  param_1[0x13] = puVar6[8];
  param_1[0x14] = puVar6[9];
  param_1[0x15] = puVar6[10];
  if (param_3[1] != 0) {
    (**(code **)(*(int *)param_3[1] + 0xc))(*param_3);
  }
  return param_1;
}

