// FUN_0089f3fc at 0089f3fc

undefined4 __thiscall FUN_0089f3fc(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_2 == 0) {
    *param_3 = 1;
    FUN_0086c705(*(undefined4 *)(DAT_00a79abc + 0x58),1);
    iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    while (iVar1 != 0) {
      iVar2 = FUN_008c398c(iVar1);
      FUN_00945542(iVar1);
      iVar1 = iVar2;
    }
    uVar3 = FUN_0053a1db(*(undefined4 *)(DAT_00a79abc + 0x58),1,0x40000000);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

