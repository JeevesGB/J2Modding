// FUN_004e972f at 004e972f

void FUN_004e972f(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  iVar3 = 0;
  piVar2 = &DAT_007aa08c;
  do {
    if (*piVar2 != -1) {
      FUN_004e93d2(iVar3);
    }
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x7aa27c);
  iVar3 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  uVar1 = extraout_ECX;
  if (DAT_007aa304 != -1.0) {
    FUN_004e13b6();
    FUN_0042b359();
    FUN_0040896a(DAT_007a08e8,&local_8);
    FUN_0040c332(&local_8);
    FUN_00499328();
    FUN_00479b19((int)DAT_007aa304);
    FUN_00408bbb(DAT_007a08e8);
    uVar1 = extraout_ECX_00;
  }
  FUN_00458157(uVar1,&DAT_007aa320);
  *(undefined4 *)(*(int *)(iVar3 + 0x2a8) + 0xd0) = DAT_007aa32c;
  FUN_00476569(*(int *)(iVar3 + 0x214),-1,0);
  return;
}

