// FUN_005201a1 at 005201a1

void FUN_005201a1(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  float in_XMM0_Da;
  
  iVar1 = FUN_00516b31(-1);
  if ((*(int *)(iVar1 + 0x960) != 0) && (*(int *)(DAT_007a08e8 + 0x41c) == 7)) {
    FUN_004f655f(extraout_ECX);
    uVar2 = extraout_ECX_00;
    if (in_XMM0_Da <= 0.0) {
      FUN_004f6545();
      uVar2 = extraout_ECX_01;
    }
    FUN_0051a02f(uVar2);
  }
  return;
}

