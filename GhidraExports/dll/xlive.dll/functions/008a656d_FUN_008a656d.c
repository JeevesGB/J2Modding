// FUN_008a656d at 008a656d

undefined4 __fastcall FUN_008a656d(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00543191(0x58);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_008a6520(*(undefined4 *)(param_1 + 4),param_1);
  }
  *(int **)(param_1 + 0xc) = piVar2;
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008a659d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piVar2 + 4))();
    return uVar3;
  }
  return 0x8007000e;
}

