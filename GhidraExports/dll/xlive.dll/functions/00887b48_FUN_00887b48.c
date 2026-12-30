// FUN_00887b48 at 00887b48

undefined4 __fastcall FUN_00887b48(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(param_1 + 0x2cc8);
  if ((*piVar1 == 0) && (iVar2 = FUN_00543057(0x20000000,0x493f0,piVar1), iVar2 < 0)) {
    return 0xe;
  }
  iVar2 = *piVar1;
  uVar3 = FUN_00881683(param_1 + 0x54,iVar2 + 8,300000,iVar2 + 0x493e8,iVar2 + 0x493ec);
  return uVar3;
}

