// FUN_00586e40 at 00586e40

void __fastcall FUN_00586e40(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1[1] - *param_1) / 0x4c;
  if (iVar2 != 0) {
    iVar1 = 0;
    do {
      *(undefined ***)(iVar1 + 4 + *param_1) = jet::Network::User::vftable;
      iVar1 = iVar1 + 0x4c;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = *param_1;
  return;
}

