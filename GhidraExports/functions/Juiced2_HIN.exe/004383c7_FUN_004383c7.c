// FUN_004383c7 at 004383c7

void FUN_004383c7(void)

{
  int iVar1;
  uint extraout_ECX;
  void *this;
  char *pcVar2;
  
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(DAT_007a08e8 + 0x4f4) = 3;
  FUN_00409c57(iVar1);
  FUN_004c7f5e();
  if (DAT_007a09f4 == 0) {
    DAT_007a09f8 = 0;
  }
  else {
    DAT_007a09f8 = extraout_ECX >> 1 & 1;
  }
  *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
  FUN_0054fe70(0);
  iVar1 = FUN_00516b31(-1);
  *(undefined4 *)(iVar1 + 0x960) = 0;
  FUN_004152a3(this,"MainToCareer",1,0,0);
  if (DAT_007a09f4 == 0) {
    iVar1 = 0xd;
    pcVar2 = "choose_league";
  }
  else {
    iVar1 = 0xf;
    pcVar2 = "net2_customRaceHub";
  }
  FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),pcVar2,iVar1,DAT_0078b7c4);
  return;
}

