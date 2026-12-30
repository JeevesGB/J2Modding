// FUN_00919d3e at 00919d3e

void __fastcall FUN_00919d3e(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar3 * 4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_00936e40(iVar2);
      *piVar1 = 0;
    }
    piVar1 = (int *)(param_1 + 0x194 + uVar3 * 4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_00936e40(iVar2);
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 100);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  return;
}

