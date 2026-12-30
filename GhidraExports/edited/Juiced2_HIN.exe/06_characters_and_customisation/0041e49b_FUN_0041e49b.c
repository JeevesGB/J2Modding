// FUN_0041e49b at 0041e49b

void FUN_0041e49b(int param_1)

{
  uint uVar1;
  void *this;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_18;
  int local_14;
  uint local_10;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x20,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
  }
  *(undefined4 **)(param_1 + 0x28) = puVar3;
  iVar6 = *DAT_007992a0;
  iVar7 = 0;
  if (0 < iVar6) {
    piVar2 = DAT_007992a0 + 2;
    do {
      if (*piVar2 == 1) {
        iVar7 = iVar7 + 1;
      }
      piVar2 = piVar2 + 9;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar1 = *DAT_007992ac + iVar7;
  local_10 = (uint)(*DAT_007992ac != 0);
  local_18 = 0;
  if (uVar1 != 0) {
    local_14 = 0x28;
    do {
      this = *(void **)(*(int *)(DAT_007a08e8 + 0x3f0) +
                       *(int *)(*(int *)(DAT_007a08e8 + 0x18) + local_14) * 4);
      piVar2 = FUN_00571db0();
      iVar6 = FUN_0056e300(0x70,0x10,0,0,piVar2);
      if (iVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_004196f9(this,local_10);
      }
      piVar2 = *(int **)(param_1 + 0x28);
      iVar6 = piVar2[2];
      if (piVar2[1] == *piVar2 + iVar6 * 4) {
        uVar5 = ((uint)(iVar6 * 3) >> 1) + 1;
        if (iVar6 == 0) {
          uVar5 = 1;
        }
        FUN_00499865(uVar5);
      }
      puVar3 = (undefined4 *)piVar2[1];
      piVar2[1] = (int)(puVar3 + 1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar4;
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 4;
    } while (local_18 < uVar1);
  }
  return;
}

