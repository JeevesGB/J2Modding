// FUN_0050ad48 at 0050ad48

void __fastcall FUN_0050ad48(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  char local_24 [16];
  uint local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar2 = (char *)FUN_00462b98();
  iVar3 = FUN_005702b0("NONE");
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_2 + 0x44);
    piVar8 = (int *)(param_2 + 0x2c);
    if (iVar3 == 0) {
      iVar9 = 0;
      if (0 < (*(int *)(param_2 + 0x30) - *piVar8) / 0x18) {
        iVar7 = *piVar8;
        puVar5 = (uint *)(iVar7 + 0x10);
        do {
          if ((*param_3 >> 8 & 0x7f) == *puVar5) {
            piVar8 = (int *)(iVar9 * 0x18 + 0x14 + iVar7);
            *piVar8 = *piVar8 + 1;
            goto LAB_0050aec3;
          }
          puVar5 = puVar5 + 6;
          iVar9 = iVar9 + 1;
        } while (iVar9 < (*(int *)(param_2 + 0x30) - iVar7) / 0x18);
      }
    }
    else {
      iVar9 = 0;
      if (0 < (*(int *)(param_2 + 0x30) - *piVar8) / 0x18) {
        iVar7 = 0;
        do {
          if (param_1 == 0) {
            iVar4 = FUN_00463427();
          }
          else {
            iVar4 = FUN_0046b2d7();
          }
          iVar1 = *piVar8;
          if (iVar4 == *(int *)(iVar1 + 0x10 + iVar7)) {
            piVar8 = (int *)(iVar9 * 0x18 + 0x14 + iVar1);
            *piVar8 = *piVar8 + 1;
            goto LAB_0050aec3;
          }
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 0x18;
        } while (iVar9 < (*(int *)(param_2 + 0x30) - iVar1) / 0x18);
      }
    }
    local_10 = 1;
    if (iVar3 == 0) {
      local_14 = *param_3 >> 8 & 0x7f;
      FUN_00570060(local_24,pcVar2);
    }
    else {
      if (param_1 == 0) {
        local_14 = FUN_00463427();
      }
      else {
        local_14 = FUN_0046b2d7();
      }
      FUN_005700d0(local_24);
    }
    iVar3 = *(int *)(param_2 + 0x34);
    if (*(int *)(param_2 + 0x30) == iVar3 * 0x18 + *piVar8) {
      uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar6 = 1;
      }
      FUN_00515952(piVar8,uVar6);
    }
    puVar10 = *(undefined4 **)(param_2 + 0x30);
    *(undefined4 **)(param_2 + 0x30) = puVar10 + 6;
    if (puVar10 != (undefined4 *)0x0) {
      pcVar2 = local_24;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar10 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        puVar10 = puVar10 + 1;
      }
    }
  }
LAB_0050aec3:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

