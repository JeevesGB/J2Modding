// FUN_006b3d19 at 006b3d19

uint __cdecl FUN_006b3d19(int *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0;
  }
  uVar5 = 1;
  if ((iVar4 != 1) && (1 < iVar4)) {
    iVar1 = FUN_006b3988(param_1);
    iVar4 = 0x1c;
    if (0x1c < iVar1) {
      puVar2 = (uint *)(param_1[3] + 4);
      uVar3 = uVar5;
      do {
        if ((*puVar2 & uVar3) == 0) {
          return 0;
        }
        uVar3 = uVar3 * 2;
        if (0xfffffff < (int)uVar3) {
          puVar2 = puVar2 + 1;
          uVar3 = uVar5;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
  }
  return uVar5;
}

