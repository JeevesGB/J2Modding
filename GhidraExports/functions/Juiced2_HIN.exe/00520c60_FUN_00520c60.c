// FUN_00520c60 at 00520c60

void __thiscall FUN_00520c60(void *this,int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_EDX;
  int iVar7;
  int local_c;
  int local_8;
  
  piVar3 = (int *)(param_1 * 0x10 + 4 + (int)this);
  local_c = 0;
  if (0 < (piVar3[1] - *piVar3) / 0x108) {
    local_8 = 0;
    do {
      iVar6 = *piVar3 + local_8;
      if ((*(int *)(iVar6 + 0x28) == 2) && (iVar7 = 0, '\0' < *(char *)(iVar6 + 0x4c))) {
        do {
          iVar4 = (int)*(char *)(iVar6 + 0x4d + iVar7) - *(int *)(DAT_007992b8 + 0x179c);
          if ((-1 < iVar4) &&
             (((iVar4 < 8 && (param_1 < 9)) &&
              (uVar2 = iVar4 + param_1 * 8, iVar4 = FUN_00516b31(-1), iVar6 = extraout_EDX,
              (1 << ((byte)uVar2 & 0x1f) & *(uint *)(iVar4 + 0x730 + (uVar2 >> 5) * 4)) != 0)))) {
            if (iVar7 < *(char *)(extraout_EDX + 0x4c) + -1) {
              puVar5 = (undefined1 *)(iVar7 + 0x4d + extraout_EDX);
              do {
                puVar1 = puVar5 + 1;
                *puVar5 = *puVar1;
                puVar5[8] = puVar5[9];
                puVar5 = puVar1;
              } while ((int)(puVar1 + (-0x4d - extraout_EDX)) < *(char *)(extraout_EDX + 0x4c) + -1)
              ;
            }
            *(char *)(extraout_EDX + 0x4c) = *(char *)(extraout_EDX + 0x4c) + -1;
            iVar7 = -1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(char *)(iVar6 + 0x4c));
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x108;
    } while (local_c < (piVar3[1] - *piVar3) / 0x108);
  }
  return;
}

