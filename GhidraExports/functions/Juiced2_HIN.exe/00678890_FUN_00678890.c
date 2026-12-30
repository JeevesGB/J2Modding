// FUN_00678890 at 00678890

void __fastcall FUN_00678890(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  char *pcVar3;
  char *extraout_EDX;
  int unaff_EDI;
  float fVar4;
  float fVar5;
  
  fVar5 = 0.0;
  if (0.0 < *(float *)(param_1 + 0xc)) {
    fVar5 = *(float *)(param_1 + 0xc);
  }
  fVar1 = *(float *)(param_1 + 0x10);
  fVar4 = fVar5;
  if (fVar5 < fVar1) {
    fVar4 = fVar1;
  }
  uVar2 = fVar5 < fVar1;
  if (fVar4 < *(float *)(param_1 + 0x14)) {
    uVar2 = 2;
    fVar4 = *(float *)(param_1 + 0x14);
  }
  if (fVar4 < *(float *)(param_1 + 0x18)) {
    uVar2 = 3;
    fVar4 = *(float *)(param_1 + 0x18);
  }
  if (fVar4 < *(float *)(param_1 + 0x1c)) {
    uVar2 = 4;
    fVar4 = *(float *)(param_1 + 0x1c);
  }
  if (fVar4 < *(float *)(param_1 + 0x20)) {
    uVar2 = 5;
    fVar4 = *(float *)(param_1 + 0x20);
  }
  if (fVar4 < *(float *)(param_1 + 0x24)) {
    uVar2 = 6;
    fVar4 = *(float *)(param_1 + 0x24);
  }
  if (fVar4 < *(float *)(param_1 + 0x28)) {
    uVar2 = 7;
  }
  pcVar3 = (char *)0x0;
  switch(uVar2) {
  case 0:
    pcVar3 = (char *)0x0;
    break;
  case 1:
    pcVar3 = FUN_00690280();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "CommonMale_ExpressGritTeeth01";
LAB_006789cc:
      pcVar3 = FUN_00690480(pcVar3);
    }
    break;
  case 2:
    pcVar3 = FUN_00690280();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "CommonMale_ExpressScared01";
      goto LAB_006789cc;
    }
    break;
  case 3:
    pcVar3 = FUN_00690280();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "CommonMale_ExpressAngry01";
      goto LAB_006789cc;
    }
    break;
  case 4:
    pcVar3 = FUN_00690280();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "CommonMale_ExpressSmiling01";
      goto LAB_006789cc;
    }
    break;
  case 5:
    pcVar3 = FUN_00690280();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "CommonMale_ExpressFrowning01";
      goto LAB_006789cc;
    }
    break;
  case 6:
    pcVar3 = FUN_00690280();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "CommonMale_ExpressAnnoyed01";
      goto LAB_006789cc;
    }
    break;
  case 7:
    pcVar3 = FUN_00690280();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "CommonMale_ExpressStunned01";
      goto LAB_006789cc;
    }
  }
  if (*(char **)(unaff_EDI + 0x850) == pcVar3) {
    return;
  }
  if (*(int *)(unaff_EDI + 0x87c) != 0) {
    *(undefined4 *)(unaff_EDI + 0x87c) = 0;
  }
  if (pcVar3 == (char *)0x0) {
    return;
  }
  if ((*(int *)(unaff_EDI + 0x850) != 0) && (*(int *)(unaff_EDI + 0x878) == 0)) {
    return;
  }
  if (*(int *)(unaff_EDI + 0x878) == 0) {
    fVar5 = (float)((DAT_007a0fe0 - *(double *)(unaff_EDI + 0x8a8)) *
                   (double)*(float *)(unaff_EDI + 0x8b0));
    if (0.05 <= fVar5) {
      return;
    }
    fVar5 = fVar5 * 20.0;
  }
  else {
    FUN_006909f0();
    fVar5 = (0.1 - (-0.0 - fVar4)) * 10.0;
    pcVar3 = extraout_EDX;
    if ((*(int *)(unaff_EDI + 0x850) == 0) || (fVar5 <= 0.0)) goto LAB_00678a9b;
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
  }
  if (fVar5 != 0.0) {
    return;
  }
LAB_00678a9b:
  FUN_0068c510((int)pcVar3,1);
  return;
}

