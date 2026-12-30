// FUN_00609dc0 at 00609dc0

/* WARNING: Removing unreachable block (ram,0x0060a0b5) */
/* WARNING: Removing unreachable block (ram,0x0060a0c9) */
/* WARNING: Removing unreachable block (ram,0x0060a0d5) */
/* WARNING: Removing unreachable block (ram,0x0060a0de) */

undefined4
FUN_00609dc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  code *pcVar5;
  int *unaff_EDI;
  int *piVar6;
  undefined1 auStack_2c [4];
  int *local_28;
  int *local_24;
  int local_20;
  int *piStack_1c;
  undefined4 local_18;
  
  local_24 = (int *)0x0;
  local_28 = (int *)0x0;
  piVar2 = (int *)FUN_00638690("");
  piVar2 = (int *)*piVar2;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
  }
  FUN_0059f710();
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
    piVar6 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
    local_24 = piVar2;
    uVar3 = InterlockedDecrement(piVar6 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = FUN_00639400(local_24,&local_20,s_D__SRC_data_juiced2_effects_core_00769740,0,2,3);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    local_28 = (int *)*piVar2;
  }
  if (local_20 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(local_20 + 4) + 4) + 4 + local_20);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    local_20 = 0;
  }
  piVar2 = local_28;
  (**(code **)(*local_28 + 8))(auStack_2c,param_3,0);
  if (unaff_EDI == (int *)0x0) {
    piVar2 = (int *)FUN_00638690("");
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
    }
    FUN_0059f710();
    pcVar5 = InterlockedDecrement_exref;
    piVar6 = unaff_EBX;
    if (piVar2 != unaff_EBX) {
      if (piVar2 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
      }
      pcVar5 = InterlockedDecrement_exref;
      piVar6 = piVar2;
      if (unaff_EBX != (int *)0x0) {
        piVar4 = (int *)(*(int *)(unaff_EBX[1] + 4) + 4 + (int)unaff_EBX);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    unaff_EBX = piVar6;
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
      uVar3 = (*pcVar5)(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar4 = FUN_00639400(unaff_EBX,(int *)&local_28,s_D__SRC_data_juiced2_effects_00769640,0,2,3);
    piVar6 = (int *)*piVar4;
    piVar2 = unaff_ESI;
    if (piVar6 != unaff_ESI) {
      if (piVar6 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
      }
      piVar2 = (int *)*piVar4;
      if (unaff_ESI != (int *)0x0) {
        piVar6 = (int *)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI);
        uVar3 = (*pcVar5)(piVar6 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_28 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(local_28[1] + 4) + 4 + (int)local_28);
      uVar3 = (*pcVar5)(piVar6 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      local_28 = (int *)0x0;
    }
    piVar4 = (int *)(**(code **)(*piVar2 + 8))(&piStack_1c,param_3,0);
    piVar6 = (int *)*piVar4;
    if (piVar6 != (int *)0x0) {
      if (piVar6 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(*piVar6 + 4) + 4 + (int)piVar6));
      }
      unaff_EDI = (int *)*piVar4;
    }
    if (piStack_1c != (int *)0x0) {
      piVar6 = (int *)(*(int *)(*piStack_1c + 4) + (int)piStack_1c);
      uVar3 = (*pcVar5)(piVar6 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (unaff_EDI == (int *)0x0) {
      FUN_004320d2();
    }
  }
  FUN_0056f5e0();
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == *(int *)(param_1 + 4) + iVar1 * 8) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0060adc0((int *)(param_1 + 4),uVar3);
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 8;
  if (iVar1 != 0) {
    FUN_00609cf0((int *)&piStack_1c);
  }
  iVar1 = unaff_EDI[2];
  *param_5 = local_18;
  *param_6 = iVar1;
  FUN_00609d70();
  if (unaff_EDI != (int *)0x0) {
    piVar6 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
    uVar3 = InterlockedDecrement(piVar6 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
  uVar3 = InterlockedDecrement(piVar2 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_EBX != (int *)0x0) {
    piVar2 = (int *)(*(int *)(unaff_EBX[1] + 4) + 4 + (int)unaff_EBX);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}

