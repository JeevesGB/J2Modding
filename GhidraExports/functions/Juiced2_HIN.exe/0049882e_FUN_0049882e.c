// FUN_0049882e at 0049882e

void FUN_0049882e(int *param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_2c;
  int local_28;
  undefined4 local_24;
  byte *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar3 = *param_1;
  local_28 = 0;
  local_2c = 0;
  local_24 = 0;
  local_18 = 0;
  if ((param_1[1] - iVar3) / 0x1c != 0) {
    local_c = 0;
    do {
      uVar1 = local_c;
      local_10 = (local_28 - local_2c) / 0x1c;
      local_14 = 0;
      if (1 < local_10) {
        local_c = 1;
        pbVar2 = (byte *)(local_2c + 5);
        do {
          if (*(byte *)(uVar1 + 5 + iVar3) <= *pbVar2) break;
          local_14 = local_14 + 1;
          pbVar2 = pbVar2 + 0x1c;
          local_c = local_c + 1;
          local_1c = pbVar2;
        } while (local_c < local_10);
      }
      if (local_10 == 0) {
        FUN_0049955f();
      }
      else {
        FUN_004995a2(&local_2c);
      }
      iVar3 = *param_1;
      local_18 = local_18 + 1;
      local_c = uVar1 + 0x1c;
    } while (local_18 < (uint)((param_1[1] - iVar3) / 0x1c));
  }
  iVar3 = *param_1;
  local_14 = 0;
  if ((param_1[1] - iVar3) / 0x1c != 0) {
    local_18 = -local_2c - 0x10;
    piVar4 = (int *)(local_2c + 0x10);
    do {
      iVar3 = iVar3 + local_18;
      *(char *)((int)piVar4 + iVar3 + 4) = (char)piVar4[-3];
      *(undefined1 *)((int)piVar4 + iVar3 + 5) = *(undefined1 *)((int)piVar4 + -0xb);
      *(undefined1 *)((int)piVar4 + iVar3 + 6) = *(undefined1 *)((int)piVar4 + -10);
      *(int *)((int)piVar4 + iVar3 + 8) = piVar4[-2];
      local_10 = (int)piVar4 + iVar3 + 0xc;
      FUN_004992c5();
      FUN_00499c86(*piVar4 - piVar4[-1] >> 3);
      piVar5 = (int *)piVar4[-1];
      if (piVar5 != (int *)*piVar4) {
        do {
          FUN_00499276(piVar5);
          piVar5 = piVar5 + 2;
        } while (piVar5 != (int *)*piVar4);
      }
      iVar3 = *param_1;
      local_14 = local_14 + 1;
      piVar4 = piVar4 + 7;
    } while (local_14 < (uint)((param_1[1] - iVar3) / 0x1c));
  }
  FUN_004993d0();
  return;
}

