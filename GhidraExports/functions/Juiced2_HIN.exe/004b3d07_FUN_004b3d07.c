// FUN_004b3d07 at 004b3d07

undefined4 __fastcall FUN_004b3d07(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int iVar3;
  
  iVar3 = 1;
  iVar1 = FUN_004a99a3();
  FUN_004aa90b(extraout_ECX,iVar1,iVar3);
  uVar2 = FUN_0056a1a0("MODEMENU",0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  FUN_00555530(*(uint *)(param_1 + 0x24));
  FUN_00569df0(0);
  return 1;
}

