// FUN_005924b0 at 005924b0

int __fastcall FUN_005924b0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_2 + -4);
  puVar2 = (undefined4 *)(iVar1 * 0x58 + param_2);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = puVar2 + -0x16;
    *puVar2 = jet::Network::User::vftable;
  }
  FUN_0056e3b0(param_2 + -4);
  return param_2 + -4;
}

