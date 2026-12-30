// FUN_0089c719 at 0089c719

void __thiscall FUN_0089c719(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*param_2 == 4) && (*(int *)(param_1 + 0x1c) != 0)) {
    iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    while (iVar1 != 0) {
      iVar2 = FUN_008c398c(iVar1);
      FUN_00945542(iVar1);
      iVar1 = iVar2;
    }
    FUN_0053a1db(*(undefined4 *)(DAT_00a79abc + 0x58),1,0x40000000);
  }
  return;
}

