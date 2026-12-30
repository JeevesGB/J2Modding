// FUN_008d03ba at 008d03ba

/* WARNING: Type propagation algorithm not settling */

void FUN_008d03ba(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 local_294;
  undefined4 local_290;
  int local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined1 local_280 [392];
  int local_f8 [40];
  int local_58 [4];
  uint local_48;
  int local_44;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_58[0] = 0;
  memset(local_58 + 1,0,0x4c);
  if (*(int **)(DAT_00a7b654 + 0x98) == (int *)0x0) {
    uVar1 = FUN_00559ec9(0x10000,0,2,&local_290,&local_284);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    if ((int)uVar1 < 0) goto LAB_008d05aa;
    local_288 = 0;
    uVar1 = FUN_00538ebc(local_284,0,local_f8,0xa0,&local_288,0);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    if (-1 < (int)uVar1) {
      piVar5 = local_f8;
      piVar6 = local_58;
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
    }
    Ordinal_5251(local_284);
  }
  else {
    piVar5 = *(int **)(DAT_00a7b654 + 0x98);
    piVar6 = local_58;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    uVar1 = FUN_008d0040(0);
  }
  if ((int)uVar1 < 0) goto LAB_008d05aa;
  if ((local_44 == 0) && (local_48 < 0x100000)) {
    local_294 = FUN_0086b94c(0x1b);
    local_290 = FUN_0086b94c(0xb);
    uVar12 = 1;
    pcVar11 = FUN_008d0274;
    uVar10 = 0;
    puVar9 = &local_294;
    uVar8 = 2;
    uVar2 = FUN_0086b94c(0x1c);
    uVar7 = 0x1d;
  }
  else {
    uVar3 = FUN_0053c410(local_58[0],&local_284);
    uVar1 = uVar3;
    if (0 < (int)uVar3) {
      uVar1 = uVar3 & 0xffff | 0x80070000;
    }
    if ((int)uVar1 < 0) goto LAB_008d05aa;
    uVar1 = 0;
    while (uVar3 == 0) {
      uVar1 = uVar1 + 1;
      uVar3 = FUN_0053b8c8(local_284,0,local_280,0);
    }
    Ordinal_5251(local_284);
    if (local_58[1] == 1) {
      uVar3 = 0x20;
    }
    else if (local_58[1] == 2) {
      uVar3 = 8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar1 <= uVar3) {
      FUN_008d0040(local_58);
      goto LAB_008d05aa;
    }
    local_288 = FUN_0086b94c(0xb);
    uVar12 = 1;
    pcVar11 = (code *)&LAB_008d0210;
    uVar10 = 0;
    puVar9 = &local_288;
    uVar8 = 1;
    uVar2 = FUN_0086b94c(0x24);
    uVar7 = 0x25;
  }
  uVar7 = FUN_0086b94c(uVar7);
  FUN_00501174(*(undefined4 *)(local_28c + 4),uVar7,uVar2,uVar8,puVar9,uVar10,pcVar11,uVar12);
LAB_008d05aa:
  FUN_0045228a();
  return;
}

