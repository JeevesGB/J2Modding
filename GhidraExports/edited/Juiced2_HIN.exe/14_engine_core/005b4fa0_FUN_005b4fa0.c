// FUN_005b4fa0 at 005b4fa0

void __fastcall FUN_005b4fa0(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_005ce0e0(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  uVar4 = FUN_005a18b0();
  piVar3 = *(int **)(iVar2 + 0x28);
  puVar1 = (uint *)(piVar3 + 0x265);
  *puVar1 = *puVar1 | uVar4;
                    /* WARNING: Could not recover jumptable at 0x005b4fce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 100))();
  return;
}

