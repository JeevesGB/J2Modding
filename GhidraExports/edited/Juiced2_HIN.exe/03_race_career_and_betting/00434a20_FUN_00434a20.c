// FUN_00434a20 at 00434a20

void FUN_00434a20(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  char *pcVar6;
  
  iVar4 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if ((iVar4 != 2) && (iVar4 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))(), iVar4 != 0)
     ) {
    return;
  }
  iVar4 = 0;
  if ((*(int *)(unaff_EDI + 0xc) != 0) &&
     (iVar5 = FUN_00415397(*(int *)(DAT_007a08e8 + 0x3a4)), iVar5 == 0)) {
    return;
  }
  FUN_0044ec10();
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    FUN_0044ec10();
  }
  iVar3 = DAT_007a08e8;
  iVar2 = DAT_007992a8;
  iVar5 = *(int *)(DAT_007992a8 + 0x1c);
  if (iVar5 == 0) {
    if (*(int *)(DAT_007992a8 + 0x18) == 2) {
      iVar4 = 1;
    }
    else {
      iVar4 = (-(uint)(2 < *(int *)(DAT_007992a8 + 0x18) - 3U) & 0xfffffff9) + 7;
    }
  }
  else if (iVar5 == 1) {
    iVar4 = *(int *)(DAT_007992a8 + 0x18);
    if (iVar4 < 8) {
LAB_00434aeb:
      iVar4 = 8;
    }
    else if (iVar4 < 10) {
LAB_00434ae7:
      iVar4 = 2;
    }
    else if (iVar4 == 10) {
      iVar4 = 3;
    }
    else if (iVar4 == 0xb) {
      iVar4 = 4;
    }
    else if (iVar4 == 0xc) {
      iVar4 = 5;
    }
    else {
      if (iVar4 == 0xf) goto LAB_00434ae7;
      if (iVar4 != 0x10) goto LAB_00434aeb;
      iVar4 = 6;
    }
  }
  else if ((iVar5 == 2) || (iVar5 == 3)) {
    iVar4 = 0;
  }
  iVar5 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                  *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x10) * 4);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 500) != 0)) {
    iVar4 = 8;
  }
  if (iVar4 == *(int *)(unaff_EDI + 0x10)) {
    return;
  }
  *(int *)(unaff_EDI + 0x10) = iVar4;
  puVar1 = *(undefined4 **)(iVar3 + 0x5c);
  *puVar1 = 0;
  puVar1[0x10] = 0;
  puVar1[0x20] = 0;
  puVar1[0x30] = 0;
  if (*(int *)(iVar3 + 0x428) != 0) {
    puVar1 = *(undefined4 **)(iVar3 + 0x60);
    *puVar1 = 0;
    puVar1[0x10] = 0;
    puVar1[0x20] = 0;
    puVar1[0x30] = 0;
  }
  if (*DAT_007992ac == 0) {
    if (*(int *)(unaff_EDI + 0x10) != 8) {
      if (*(int *)(iVar2 + 0x1c) == 1) {
        if (*(int *)(iVar3 + 0x428) == 0) {
          pcVar6 = "hud_carDrift";
        }
        else {
          pcVar6 = "hud_carDrift_Split";
        }
      }
      else if (*(int *)(iVar3 + 0x428) == 0) {
        pcVar6 = "hud_carCircuit";
      }
      else {
        pcVar6 = "hud_carCircuit_Split";
      }
      goto LAB_00434bc4;
    }
    FUN_0054fe70(0);
  }
  else {
    pcVar6 = "hud_realTimeBetting";
LAB_00434bc4:
    FUN_0054f9a0(*(int *)(unaff_EDI + 8),pcVar6);
  }
  FUN_00417c3d();
  switch(*(undefined4 *)(unaff_EDI + 0x10)) {
  case 0:
    if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
      pcVar6 = "hud_race";
    }
    else {
      pcVar6 = "hud_race_split";
    }
    break;
  case 1:
    pcVar6 = "hud_raceLMS";
    break;
  case 2:
    pcVar6 = "hud_DriftSolo";
    break;
  case 3:
    if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
      pcVar6 = "hud_DriftTwin";
    }
    else {
      pcVar6 = "hud_DriftTwin_Split";
    }
    break;
  case 4:
    if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
      pcVar6 = "hud_DriftRace";
    }
    else {
      pcVar6 = "hud_DriftRace_Split";
    }
    break;
  case 5:
  case 6:
    if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
      pcVar6 = "hud_DriftKing";
    }
    else {
      pcVar6 = "hud_DriftKing_Split";
    }
    break;
  case 7:
    pcVar6 = "hud_Laptime";
    break;
  case 8:
    pcVar6 = "blank";
    break;
  default:
    goto switchD_00434be8_default;
  }
  FUN_00551ae0(*(int *)(unaff_EDI + 8),2,pcVar6);
switchD_00434be8_default:
  return;
}

