// FUN_006b1df2 at 006b1df2

void __cdecl FUN_006b1df2(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_8;
  
  FUN_006b1db9(0x12bd6aa);
  iVar2 = 1;
  iVar4 = 0;
  if (param_2 < 0x270) {
    local_8 = 0x270;
  }
  else {
    local_8 = param_2;
    if (param_2 == 0) goto LAB_006b1e62;
  }
  do {
    puVar1 = &DAT_00796d00 + iVar2;
    uVar3 = *(uint *)(iVar2 * 4 + 0x796cfc);
    uVar3 = ((uVar3 >> 0x1e ^ uVar3) * 0x19660d ^ *puVar1) + *(int *)(param_1 + iVar4 * 4) + iVar4;
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 1;
    *puVar1 = uVar3;
    if (0x26f < iVar2) {
      iVar2 = 1;
    }
    if (param_2 <= iVar4) {
      iVar4 = 0;
    }
    local_8 = local_8 + -1;
  } while (local_8 != 0);
LAB_006b1e62:
  iVar4 = 0x26f;
  do {
    puVar1 = &DAT_00796d00 + iVar2;
    uVar3 = *(uint *)(iVar2 * 4 + 0x796cfc);
    uVar3 = ((uVar3 >> 0x1e ^ uVar3) * 0x5d588b65 ^ *puVar1) - iVar2;
    iVar2 = iVar2 + 1;
    *puVar1 = uVar3;
    if (0x26f < iVar2) {
      iVar2 = 1;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_00796d00 = 0x80000000;
  return;
}

