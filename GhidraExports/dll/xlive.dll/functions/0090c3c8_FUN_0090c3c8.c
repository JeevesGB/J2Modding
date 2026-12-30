// FUN_0090c3c8 at 0090c3c8

int __fastcall FUN_0090c3c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x17c) == 0) {
    puVar3 = (undefined4 *)FUN_00543191(0x164);
    if (puVar3 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = puVar3 + 1;
      *puVar3 = 4;
      local_8 = 3;
      do {
        FUN_0088c185();
        local_8 = local_8 + -1;
      } while (-1 < (int)local_8);
    }
    *(undefined4 **)(param_1 + 0x17c) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
  }
  else {
    uVar6 = 0;
    do {
      FUN_009c3b38(*(int *)(param_1 + 0x17c) + uVar6);
      uVar6 = uVar6 + 0x58;
    } while (uVar6 < 0x160);
  }
  uVar5 = 0;
  uVar6 = *(uint *)(*(int *)(param_1 + 0x178) + 0x50);
  local_c = 0;
  local_8 = 0;
  if (uVar6 != 0) {
    iVar7 = 0;
    do {
      if (0x15f < uVar5) {
        return local_c;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x178) + 0x4c);
      if ((*(uint *)(iVar7 + 0x20 + iVar1) & 0x20000) != 0) {
        iVar1 = iVar1 + iVar7;
        uVar2 = FUN_0090b9ab(6);
        local_c = FUN_009c4aee(*(undefined4 *)(param_1 + 0x10),uVar2,iVar1);
        if (local_c < 0) {
          return local_c;
        }
        iVar1 = *(int *)(param_1 + 0x17c) + uVar5;
        uVar5 = uVar5 + 0x58;
        FUN_009c3acd(iVar1);
      }
      local_8 = local_8 + 1;
      iVar7 = iVar7 + 0x24;
    } while (local_8 < uVar6);
  }
  return local_c;
}

