// FUN_005fd650 at 005fd650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fd650(int *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = param_1;
  if (param_3 == 0) {
    _DAT_007a0db4 = _DAT_007a0db4 + -1;
    piVar3 = param_1 + 6;
    param_1 = (int *)0x0;
    FUN_005eb660(piVar3);
    iVar7 = piVar1[7];
    if (iVar7 != 0) {
      piVar3 = (int *)(iVar7 + 0xc);
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        param_1 = (int *)0x0;
        FUN_005eb660((int *)(iVar7 + 0x14));
      }
      piVar1[7] = 0;
    }
    param_1 = (int *)0x0;
    if (piVar1[10] != 0) {
      piVar1[10] = 0;
      FUN_0059cbf0();
    }
    FUN_00692090();
    piVar3 = param_4;
    if (DAT_007a0c18 != 0) {
      param_1 = (int *)0x0;
      if (piVar1[0xb] != 0) {
        piVar1[0xb] = 0;
        FUN_0059cbf0();
      }
      FUN_00692090();
      param_1 = (int *)0x0;
      FUN_005eb660(piVar1 + 0xc);
      piVar3 = param_4;
    }
  }
  else {
    uVar4 = param_1[0xf];
    _DAT_007a0db4 = _DAT_007a0db4 + 1;
    if ((uVar4 & 6) == 0) {
      if (((uVar4 & 0x40) == 0) || ((uVar4 & 0x20) == 0)) {
        if ((uVar4 & 0x40) == 0) {
          piVar3 = FUN_0056c100((int *)&param_1);
          iVar7 = *(int *)(*piVar3 + 0x1f8);
          if (param_1 != (int *)0x0) {
            InterlockedDecrement(param_1 + 1);
          }
        }
        else {
          iVar7 = 0x22;
        }
      }
      else {
        iVar7 = 0x72;
      }
    }
    else if ((uVar4 & 0x20) == 0) {
      iVar7 = 0x15;
    }
    else {
      iVar7 = (-(uint)((uVar4 & 0x100) != 0) & 3) + 0x71;
    }
    if ((*(byte *)(piVar1 + 0xf) & 8) == 0) {
      iVar6 = *param_2;
      if (((iVar6 != 0) && (InterlockedIncrement((LONG *)(iVar6 + 4)), iVar6 != 0)) &&
         (*(int *)(iVar6 + 4) == -1)) {
        InterlockedDecrement((LONG *)(iVar6 + 4));
        iVar6 = 0;
      }
      puVar2 = FUN_005fd570(piVar1[0xe],iVar7,(void *)piVar1[0xd],piVar1[0xe]);
      piVar1[7] = (int)puVar2;
      InterlockedDecrement((LONG *)(iVar6 + 4));
    }
    piVar1[0x10] = iVar7;
    FUN_005fe580((int *)&param_4);
    piVar3 = param_4;
    if (param_4 != (int *)0x0) {
      InterlockedIncrement(param_4 + 1);
    }
    piVar3 = FUN_0061fc00(&param_1,piVar1[0xd],piVar1[0xe],iVar7,piVar3);
    iVar7 = *piVar3;
    if (iVar7 != piVar1[10]) {
      if (iVar7 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 0xc + iVar7));
      }
      iVar7 = piVar1[10];
      piVar1[10] = *piVar3;
      if (iVar7 != 0) {
        FUN_0059cbf0();
      }
    }
    FUN_00692090();
    FUN_00610cf0((int *)(piVar1[10] + 0x24),(int *)&param_1);
    piVar3 = param_1;
    if (param_1 != (int *)piVar1[6]) {
      if (param_1 != (int *)0x0) {
        InterlockedIncrement(param_1 + 1);
      }
      iVar7 = piVar1[6];
      piVar1[6] = (int)piVar3;
      if (iVar7 != 0) {
        FUN_005a0220();
      }
    }
    piVar5 = (int *)piVar1[6];
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
      uVar4 = InterlockedDecrement(piVar5 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((piVar3 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar3 + 1), (uVar4 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar3 = param_4;
    if ((piVar1[0xf] & 0x800U) == 0) {
      param_1 = (int *)0x0;
      if (piVar1[0xb] != 0) {
        piVar1[0xb] = 0;
        FUN_0059cbf0();
      }
      FUN_00692090();
      piVar3 = param_4;
    }
    else {
      piVar5 = param_4;
      if (param_4 != (int *)0x0) {
        InterlockedIncrement(param_4 + 1);
      }
      piVar5 = FUN_0061fc00(&param_4,piVar1[0xd],piVar1[0xe],0x4b,piVar5);
      iVar7 = *piVar5;
      if (iVar7 != piVar1[0xb]) {
        if (iVar7 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 0xc + iVar7));
        }
        iVar7 = piVar1[0xb];
        piVar1[0xb] = *piVar5;
        if (iVar7 != 0) {
          FUN_0059cbf0();
        }
      }
      FUN_00692090();
      FUN_00610cf0((int *)(piVar1[0xb] + 0x24),(int *)&param_4);
      FUN_005fe530((int *)&param_1);
      FUN_005f8c70();
      FUN_005f8c70();
    }
  }
  if ((piVar3 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar3 + 1), (uVar4 & 0x3fff) == 0)) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

