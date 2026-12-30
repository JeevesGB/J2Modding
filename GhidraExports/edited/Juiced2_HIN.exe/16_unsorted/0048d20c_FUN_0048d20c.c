// FUN_0048d20c at 0048d20c

void FUN_0048d20c(void)

{
  int iVar1;
  int *piVar2;
  int extraout_EDX;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  undefined4 uVar5;
  int local_10;
  uint local_c;
  char local_5;
  
  local_c = 0;
  if (unaff_ESI[4] != 0) {
    FUN_004933f6();
  }
  for (piVar4 = (int *)unaff_ESI[0x12]; piVar4 != (int *)unaff_ESI[0x13]; piVar4 = piVar4 + 1) {
    FUN_004862ba(*piVar4);
  }
  unaff_ESI[1] = *unaff_ESI;
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    uVar5 = 0x41000000;
    unaff_ESI[7] = 0;
  }
  else {
    uVar5 = 0x40800000;
    unaff_ESI[7] = 3;
  }
  iVar3 = DAT_007a08e8;
  unaff_ESI[6] = uVar5;
  if (*(int *)(iVar3 + 0x434) != 0) {
    iVar1 = FUN_00516b31(-1);
    iVar3 = extraout_EDX;
    if (*(int *)(iVar1 + 0x960) != 0) {
      unaff_ESI[6] = DAT_0078a070;
    }
  }
  unaff_ESI[0xf] = 1;
  if ((((*(int *)(iVar3 + 0x418) == 0) && (*(int *)(iVar3 + 0x428) == 0)) && (DAT_007a093c == 0)) &&
     (*(int *)(*(int *)(iVar3 + 900) + 0x6c) == 0)) {
    for (piVar4 = (int *)unaff_ESI[0x12]; piVar4 != (int *)unaff_ESI[0x13]; piVar4 = piVar4 + 1) {
      iVar3 = *piVar4;
      local_c = local_c | 1;
      piVar2 = (int *)(**(code **)(**(int **)(iVar3 + 0x1c) + 0x68))(&local_10);
      if ((*piVar2 == 0) ||
         (local_5 = '\x01', *(int *)(*(int *)(*(int *)(iVar3 + 0x18) + 0x10) + 4) == 1)) {
        local_5 = '\0';
      }
      if (((local_c & 1) != 0) && (local_c = local_c & 0xfffffffe, local_10 != 0)) {
        FUN_0056f0d0();
        local_10 = 0;
      }
      if (local_5 != '\0') {
        FUN_0048bed3(iVar3,1);
      }
    }
  }
  unaff_ESI[0xe] = 0xffffffff;
  return;
}

