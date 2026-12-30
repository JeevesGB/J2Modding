// FUN_004cb40c at 004cb40c

void FUN_004cb40c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (DAT_007a8ac0 - DAT_007a8abc) / 0x8c;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      *(undefined ***)(iVar2 + 8 + DAT_007a8abc) = jet::Network::User::vftable;
      iVar2 = iVar2 + 0x8c;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  DAT_007a8ac0 = DAT_007a8abc;
  return;
}

