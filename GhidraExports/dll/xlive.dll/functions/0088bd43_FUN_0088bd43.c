// FUN_0088bd43 at 0088bd43

void __fastcall FUN_0088bd43(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xdc);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x1c),uVar1);
  param_1 = param_1 + 0x68;
  uVar1 = FUN_008803d5(param_1);
  iVar2 = FUN_0088115b(uVar1,param_1);
  if ((iVar2 != 0) && (iVar2 != 0x3e5)) {
    FUN_0088ba5c();
    return;
  }
  return;
}

