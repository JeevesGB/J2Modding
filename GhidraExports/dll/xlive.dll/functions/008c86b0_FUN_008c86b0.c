// FUN_008c86b0 at 008c86b0

undefined4 __fastcall FUN_008c86b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0;
  if ((*(int *)(param_1 + 4) != 0) && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0)) {
    local_1c = (**(code **)(*piVar1 + 0x40))(piVar1);
    local_8 = 0;
    local_c = 0;
    puVar4 = (ushort *)(param_1 + 0x6ac);
    do {
      uVar2 = 1 << ((byte)local_8 & 0x1f);
      if (((*(uint *)(param_1 + 0x18) & uVar2) != 0) && ((local_1c & uVar2) != 0)) {
        local_14 = 0x1a4 - *puVar4;
        if (local_14 < 0x2a) {
          local_18 = 0x8007007a;
        }
        else {
          (**(code **)(**(int **)(param_1 + 8) + 0x44))
                    (*(int **)(param_1 + 8),local_8,*puVar4 + local_c + 0x1c + param_1,&local_14,
                     local_24);
          *puVar4 = *puVar4 + (short)local_14;
        }
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x1a4;
      puVar4 = puVar4 + 1;
    } while (local_c < 0x690);
    iVar3 = Ordinal_651(*(undefined4 *)(param_1 + 0x6b4),0,&local_10,local_20);
    while (iVar3 != 0) {
      if ((local_10 == 0x11) || (local_10 == 0xe040002)) {
        *(undefined1 *)(param_1 + 0x6b8) = 1;
      }
      iVar3 = Ordinal_651(*(undefined4 *)(param_1 + 0x6b4),0,&local_10,local_20);
    }
  }
  return local_18;
}

