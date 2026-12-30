// FUN_00520372 at 00520372

void FUN_00520372(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_8;
  
  iVar3 = *(int *)(DAT_007992a8 + 0x48);
  if ((*(int *)(DAT_007a08e8 + 0x3c4) != 3) && ('\x01' < *(char *)(iVar3 + 0x24))) {
    iVar5 = 0;
    cVar2 = '\0';
    if (0 < *(char *)(iVar3 + 0x4c)) {
      do {
        if (*(int *)(param_1 + iVar5 * 4) ==
            (int)*(char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8)) {
          cVar2 = *(char *)(iVar5 + 0x5d + iVar3);
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(char *)(iVar3 + 0x4c));
    }
    local_8 = 0;
    if ('\0' < *(char *)(iVar3 + 0x4c)) {
      iVar5 = 0x30;
      do {
        piVar1 = (int *)(param_1 + local_8 * 4);
        if ((*piVar1 != (int)*(char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8)) &&
           (*(char *)(local_8 + 0x5d + iVar3) == cVar2)) {
          iVar6 = FUN_00516b55();
          uVar4 = *(uint *)(iVar5 + iVar6);
          piVar7 = (int *)FUN_00516b55();
          piVar7 = FUN_00517e3c(piVar7,-(uint)(uVar4 != 0xffffffff) & uVar4);
          *piVar1 = (int)*(char *)piVar7[2];
          iVar5 = iVar5 + 4;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(char *)(*(int *)(DAT_007992a8 + 0x48) + 0x4c));
    }
  }
  return;
}

