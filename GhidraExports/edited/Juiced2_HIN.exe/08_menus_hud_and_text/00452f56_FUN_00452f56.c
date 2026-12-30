// FUN_00452f56 at 00452f56

void FUN_00452f56(void *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  char extraout_CL;
  int extraout_EDX;
  int local_c;
  
  iVar8 = DAT_007992bc;
  iVar4 = FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
  piVar1 = (int *)(extraout_EDX * 0x28 + 0xc + (int)param_1);
  iVar5 = FUN_00516b31(-1);
  local_c = 0;
  if (0 < (*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x34) {
    param_1 = *(void **)(iVar4 + 4);
    do {
      iVar2 = *(int *)((int)param_1 + 4);
      if (((iVar2 == 0xb) || (iVar2 == 5)) || (iVar2 == 2)) {
        iVar2 = *(int *)(DAT_007992a8 + 0x48);
        iVar6 = FUN_00516c3b(param_1,*(int *)(iVar5 + 0x960),0);
        if (((((iVar6 != 0) &&
              (bVar3 = FUN_0044c429(param_1,iVar5), CONCAT31(extraout_var,bVar3) == 0)) &&
             (((*(uint *)((int)param_1 + 0x20) & 0x40) == 0 &&
              (iVar6 = FUN_0051b07e(iVar5), iVar6 == 0)))) &&
            (((-1 < extraout_CL || (iVar2 == 0)) || (*(int *)(iVar2 + 8) != 0)))) &&
           ((((iVar2 = *(int *)((int)param_1 + 4), iVar2 == 0xb &&
              (*(int *)((int)param_1 + 8) == *(int *)(*(int *)(*piVar1 + 0x10) + 8))) ||
             ((iVar2 == 5 && (*(int *)((int)param_1 + 8) == *(int *)(*(int *)(*piVar1 + 0x10) + 8)))
             )) || ((((iVar2 == 2 &&
                      (*(int *)((int)param_1 + 0xc) == *(int *)(*(int *)(*piVar1 + 0x10) + 8))) &&
                     (iVar2 = *(int *)(iVar8 + 0x38), *(int *)(iVar2 + 0x14) != 0)) &&
                    (pcVar7 = (char *)FUN_00517e8a(iVar2),
                    *(int *)((int)param_1 + 0xc) == (int)*pcVar7)))))) {
          FUN_0047f22c(piVar1[7] + 0x5c);
          piVar9 = FUN_0051e352(&param_1);
          FUN_00548490(piVar1[7],piVar9);
          FUN_0040c61c((int *)&param_1);
          return;
        }
      }
      local_c = local_c + 1;
      param_1 = (void *)((int)param_1 + 0x34);
    } while (local_c < (*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x34);
  }
  iVar8 = *(int *)(iVar8 + 0x38);
  if (*(int *)(iVar8 + 0x14) != 0) {
    iVar8 = FUN_00517e8a(iVar8);
    iVar8 = FUN_004f1feb(iVar8);
    if (iVar8 == *piVar1) {
      param_1 = (void *)0x0;
      FUN_0047f22c(piVar1[7] + 0x5c);
      FUN_00548270("Icon_BetIsOn");
      return;
    }
  }
  param_1 = (void *)0x1;
  FUN_0047f22c(piVar1[7] + 0x5c);
  return;
}

