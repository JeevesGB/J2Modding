// FUN_0067cba0 at 0067cba0

int * FUN_0067cba0(undefined4 param_1,int *param_2,int *param_3,char *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBX;
  int *unaff_EDI;
  int *piVar7;
  int iVar8;
  int *local_134;
  uint uStack_130;
  int iStack_12c;
  undefined4 local_124;
  undefined4 uStack_109;
  undefined1 local_104 [256];
  
  local_124 = 0;
  if ((DAT_007a0fc0 == 0) && (DAT_007c8c48 == 0)) {
    FUN_0056e550();
    FUN_0056e7d0();
    puVar2 = (undefined4 *)FUN_0056e950(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0056ef40();
      *puVar2 = ThreadCmd_InitSkin::vftable;
    }
    FUN_0056e870();
  }
  iVar6 = 1 - (int)param_4;
  do {
    cVar1 = *param_4;
    param_4[(int)&uStack_109 + iVar6] = cVar1;
    param_4 = param_4 + 1;
  } while (cVar1 != '\0');
  puVar2 = &uStack_109;
  do {
    puVar3 = puVar2;
    puVar2 = (undefined4 *)((int)puVar3 + 1);
  } while (*(char *)((int)puVar3 + 1) != '\0');
  *(undefined4 *)((int)puVar3 + 1) = 0x6d736a2e;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  (**(code **)(*param_3 + 8))(&local_134,(int)&uStack_109 + 1,0);
  if (unaff_EDI != (int *)0x0) {
    iStack_12c = unaff_EDI[1];
    unaff_EDI[3] = unaff_EDI[3] + 1;
    piVar5 = FUN_00571db0();
    iVar6 = FUN_0056e300(0x48,0x10,0,0,piVar5);
    if (iVar6 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      uStack_130 = 1;
      piVar5 = FUN_005723d0((int *)&stack0xfffffec8);
      piVar5 = (int *)*piVar5;
      if ((piVar5 == (int *)0x0) || (iVar6 = FUN_0056f040((int)piVar5), iVar6 == 0)) {
        piVar5 = (int *)0x0;
      }
      piVar5 = (int *)FUN_006731c0(piVar5);
      if (piVar5 != (int *)0x0) {
        if ((piVar5[1] & 0x40000000U) == 0) {
          LOCK();
          piVar5[1] = piVar5[1] | 0x8000000;
          UNLOCK();
        }
        else {
          FUN_005a0220();
          piVar5 = (int *)0x0;
        }
      }
    }
    local_134 = piVar5;
    if (((uStack_130 & 1) != 0) && (unaff_EBX != 0)) {
      FUN_0056f130();
    }
    if (piVar5 != (int *)0x0) {
      InterlockedExchangeAdd(piVar5 + 1,0x4000);
    }
    FUN_0066d790((int *)&stack0xfffffec8);
    if (piVar5 != (int *)0x0) {
      FUN_0056f130();
    }
    iVar6 = 1;
    if (*(int *)(iStack_12c + 4) == 0x10005) {
      iVar6 = 0;
    }
    else if (*(int *)(iStack_12c + 4) != 0x10006) {
      FUN_004320d2();
      unaff_EDI[3] = unaff_EDI[3] + -1;
      *param_2 = 0;
      FUN_005f8c70();
      if (unaff_EDI != (int *)0x0) {
        piVar5 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
        uVar4 = InterlockedDecrement(piVar5 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar5 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
      uVar4 = InterlockedDecrement(piVar5 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
      return param_2;
    }
    iVar8 = 0;
    piVar7 = piVar5;
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
    }
    FUN_0067b8e0((uint *)&stack0xfffffec4,piVar7,iVar8,iVar6);
    piVar7 = piVar5;
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
    }
    FUN_0067c8f0((uint *)&stack0xfffffec4,piVar7);
    if (DAT_007a0fc0 == 0) {
      FUN_0067b4a0((int)piVar5);
    }
    piVar5[0xf] = 0;
    unaff_EDI[3] = unaff_EDI[3] + -1;
    *param_2 = (int)piVar5;
    InterlockedIncrement(piVar5 + 1);
    FUN_005f8c70();
    if (unaff_EDI != (int *)0x0) {
      piVar5 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
      uVar4 = InterlockedDecrement(piVar5 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar5 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
    uVar4 = InterlockedDecrement(piVar5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    return param_2;
  }
  piVar5 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
  *param_2 = 0;
  uVar4 = InterlockedDecrement(piVar5 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_2;
}

