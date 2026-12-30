// FUN_004b538f at 004b538f

undefined4 __fastcall FUN_004b538f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int iVar3;
  
  iVar3 = 1;
  iVar1 = FUN_004a99a3();
  FUN_004aa90b(extraout_ECX,iVar1,iVar3);
  uVar2 = FUN_0056a1a0("OPTIONSMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  FUN_00555530(*(uint *)(param_1 + 0x10));
  return 1;
}

