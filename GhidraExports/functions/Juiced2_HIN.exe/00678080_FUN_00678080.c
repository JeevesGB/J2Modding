// FUN_00678080 at 00678080

void FUN_00678080(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *unaff_ESI;
  uint uVar5;
  
  *(undefined8 *)(unaff_ESI + 0xc) = 0;
  DAT_007a0fe0 = 0;
  unaff_ESI[0xe] = 0x3f800000;
  fVar1 = DAT_0078f290;
  *unaff_ESI = 1;
  uVar5 = 9;
  if (fVar1 < (float)unaff_ESI[6]) {
    uVar5 = 4;
  }
  uVar2 = _rand();
  if ((uVar2 & 0xf) < uVar5) {
    uVar5 = _rand();
    iVar3 = (uVar5 & 3) + 6;
  }
  else {
    uVar5 = _rand();
    iVar3 = (uVar5 & 0x1f) + 100;
  }
  unaff_ESI[0xb] = 7;
  unaff_ESI[1] = (float)iVar3 * 0.033333335;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  pcVar4 = FUN_00690280();
  if (pcVar4 == (char *)0x0) {
    FUN_00690480("CommonMale_ExpressFrowning01");
  }
  pcVar4 = FUN_00690280();
  if (pcVar4 == (char *)0x0) {
    FUN_00690480("CommonMale_ExpressAnnoyed01");
  }
  pcVar4 = FUN_00690280();
  if (pcVar4 == (char *)0x0) {
    FUN_00690480("CommonMale_ExpressStunned01");
  }
  pcVar4 = FUN_00690280();
  if (pcVar4 == (char *)0x0) {
    FUN_00690480("CommonMale_ExpressAngry01");
  }
  pcVar4 = FUN_00690280();
  if (pcVar4 == (char *)0x0) {
    FUN_00690480("CommonMale_ExpressScared01");
  }
  pcVar4 = FUN_00690280();
  if (pcVar4 == (char *)0x0) {
    FUN_00690480("CommonMale_ExpressGritTeeth01");
  }
  pcVar4 = FUN_00690280();
  if (pcVar4 == (char *)0x0) {
    FUN_00690480("CommonMale_ExpressSmiling01");
  }
  return;
}

