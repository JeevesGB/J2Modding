// FUN_00539560 at 00539560

uint __fastcall FUN_00539560(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  uVar4 = 1;
  uVar3 = 0;
  local_4 = 0;
  uVar1 = 0;
  if (1 < *(uint *)(param_1 + 0x58)) {
    iVar2 = 0x2c;
    do {
      if ((((*(uint *)(param_1 + 100) & 1 << ((byte)uVar4 & 0x1f)) == 0) &&
          (*(int *)(*(int *)(param_1 + 0x54) + 8 + iVar2) != 0)) &&
         (uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x54) + 8 + iVar2) + 0x58))(),
         uVar3 <= uVar1)) {
        uVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x54) + 8 + iVar2) + 0x58))();
        local_4 = uVar4;
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 0x2c;
      uVar1 = local_4;
    } while (uVar4 < *(uint *)(param_1 + 0x58));
  }
  return uVar1;
}

