// FUN_004ad28e at 004ad28e

undefined4 __fastcall FUN_004ad28e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0056a1a0("MODEMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar2 = FUN_004a99a3();
  FUN_00555530(*(uint *)(iVar2 + 0x1c));
  return 1;
}

