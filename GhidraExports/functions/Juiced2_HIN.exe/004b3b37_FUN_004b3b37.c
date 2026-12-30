// FUN_004b3b37 at 004b3b37

undefined4 __fastcall FUN_004b3b37(int param_1)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  
  iVar4 = 1;
  iVar2 = FUN_004a99a3();
  FUN_004aa90b(extraout_ECX,iVar2,iVar4);
  uVar3 = FUN_0056a1a0("PLAYER1BOX",0);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER2BOX",0);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  FUN_0049d694(1.0);
  FUN_0049d694(-1.0);
  FUN_00546120();
  FUN_00546120();
  puVar1 = (ushort *)(*(int *)(param_1 + 0xc) + 0x7c);
  *puVar1 = *puVar1 & 0xffef;
  puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0x7c);
  *puVar1 = *puVar1 & 0xffef;
  return 1;
}

