// FUN_0063dcb0 at 0063dcb0

void FUN_0063dcb0(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *unaff_EBX;
  int *piVar7;
  char *apcStack_30 [4];
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  int *piStack_14;
  char *pcStack_10;
  char *pcStack_c;
  char *pcStack_8;
  char *pcStack_4;
  
  iVar1 = (**(code **)(*(int *)*in_EAX + 8))();
  apcStack_30[3] = "lang\\Game_text.stbl";
  pcStack_20 = "lang\\fr\\Game_text.stbl";
  pcStack_1c = "lang\\de\\Game_text.stbl";
  pcStack_18 = "lang\\it\\Game_text.stbl";
  piStack_14 = (int *)0x738ea0;
  pcStack_10 = "lang\\pl\\Game_text.stbl";
  pcStack_c = "lang\\cz\\Game_text.stbl";
  pcStack_8 = "lang\\jp\\Game_text.stbl";
  pcStack_4 = "lang\\ru\\Game_text.stbl";
  puVar2 = FUN_00574cf0();
  iVar3 = FUN_00401063(0x14,0x10,0,0,puVar2);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0055fd10();
  }
  piVar5 = (int *)(**(code **)(*(int *)*param_1 + 8))(apcStack_30 + 2,apcStack_30[iVar1 + 3],0);
  piVar7 = (int *)*piVar5;
  if (piVar7 != (int *)*piVar4) {
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar7 + 4) + 4 + (int)piVar7));
    }
    piVar7 = (int *)*piVar4;
    *piVar4 = *piVar5;
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)(*(int *)(*piVar7 + 4) + (int)piVar7);
      uVar6 = InterlockedDecrement(piVar7 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar3 = *piVar4;
  if (unaff_EBX != (int *)0x0) {
    piVar7 = (int *)(*(int *)(*unaff_EBX + 4) + (int)unaff_EBX);
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar3 == 0) {
    FUN_004320d2();
  }
  FUN_0055fe50(piVar4);
  FUN_0055fd50(piVar4);
  FUN_0056e3b0((int)piVar4);
  apcStack_30[0] = "lang\\JET_text.stbl";
  apcStack_30[1] = "lang\\fr\\JET_text.stbl";
  apcStack_30[2] = "lang\\de\\JET_text.stbl";
  apcStack_30[3] = "lang\\it\\JET_text.stbl";
  pcStack_20 = "lang\\es\\JET_text.stbl";
  pcStack_1c = "lang\\pl\\JET_text.stbl";
  pcStack_18 = "lang\\cz\\JET_text.stbl";
  piStack_14 = (int *)0x738fd4;
  pcStack_10 = "lang\\ru\\JET_text.stbl";
  puVar2 = FUN_00574cf0();
  iVar3 = FUN_00401063(0x14,0x10,0,0,puVar2);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0055fd10();
  }
  piVar5 = (int *)(**(code **)(**(int **)pcStack_8 + 8))(&pcStack_8,apcStack_30[iVar1],0);
  piVar7 = (int *)*piVar5;
  if (piVar7 != (int *)*piVar4) {
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar7 + 4) + 4 + (int)piVar7));
    }
    piVar7 = (int *)*piVar4;
    *piVar4 = *piVar5;
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)(*(int *)(*piVar7 + 4) + (int)piVar7);
      uVar6 = InterlockedDecrement(piVar7 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar1 = *piVar4;
  if (piStack_14 != (int *)0x0) {
    piVar7 = (int *)(*(int *)(*piStack_14 + 4) + (int)piStack_14);
    uVar6 = InterlockedDecrement(piVar7 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar1 == 0) {
    FUN_004320d2();
  }
  FUN_0055fe50(piVar4);
  FUN_0055fd50(piVar4);
  FUN_0056e3b0((int)piVar4);
  return;
}

