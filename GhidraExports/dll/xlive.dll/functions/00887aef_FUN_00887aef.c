// FUN_00887aef at 00887aef

undefined4 __fastcall FUN_00887aef(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(param_1 + 0x2cc4);
  if ((*piVar1 == 0) && (iVar2 = FUN_00543057(0x20000000,0x7540,piVar1), iVar2 < 0)) {
    return 0xe;
  }
  iVar2 = *piVar1;
  uVar3 = FUN_0088160e(param_1 + 0x54,iVar2 + 8,30000,iVar2 + 0x7538,iVar2 + 0x753c);
  return uVar3;
}

