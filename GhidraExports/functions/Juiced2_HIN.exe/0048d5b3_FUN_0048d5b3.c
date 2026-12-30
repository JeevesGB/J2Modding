// FUN_0048d5b3 at 0048d5b3

void __thiscall FUN_0048d5b3(void *this,int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  int *piVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int local_1c;
  int local_18;
  undefined4 *local_10;
  int local_c;
  
  puVar6 = (undefined4 *)param_1[0x12];
  param_1[1] = *param_1;
  for (; puVar6 != (undefined4 *)param_1[0x13]; puVar6 = puVar6 + 1) {
    FUN_0042a6cb(puVar6);
    this = extraout_ECX;
  }
  if ((*(int *)(DAT_007a08e8 + 0x434) != 0) &&
     (piVar5 = (int *)param_1[0x12], piVar5 != (int *)param_1[0x13])) {
    do {
      iVar4 = *piVar5;
      iVar2 = FUN_004c6159(this);
      if (iVar2 == -1) {
        *(undefined4 *)(iVar4 + 0xb4) = 0xbf800000;
        this = extraout_ECX_00;
      }
      else {
        FUN_004010a1();
        piVar3 = FUN_004c418e(iVar2);
        this = extraout_ECX_01;
        if (piVar3 == DAT_007a92fc) {
          if (local_c != 0) {
            LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
            this = extraout_ECX_02;
          }
          iVar2 = 0;
        }
        else {
          iVar2 = piVar3[0x21];
          if (local_c != 0) {
            LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
            this = extraout_ECX_03;
          }
        }
        *(int *)(iVar4 + 0xb4) = iVar2;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)param_1[0x13]);
  }
  local_18 = 0;
  local_1c = 1;
  if (*(int *)(DAT_007992a8 + 0x18) == 0xc) {
    if ((*(int *)(DAT_007a08e8 + 0x434) != 0) &&
       (bVar1 = FUN_004c6e86(), CONCAT31(extraout_var,bVar1) == 0)) goto LAB_0048d6ee;
    pcVar7 = FUN_0048d381;
  }
  else {
    if (((*(int *)(DAT_007a08e8 + 0x434) == 0) ||
        (bVar1 = FUN_004c6e86(), CONCAT31(extraout_var_00,bVar1) != 0)) ||
       (*(int *)(DAT_007992a8 + 0x34) != 0)) {
      FUN_00499f2f(&LAB_0048d325);
      piVar5 = (int *)*param_1;
      if (piVar5 != (int *)param_1[1]) {
        do {
          iVar4 = *piVar5;
          if (((*(int *)(iVar4 + 400) != 0) && (*(int *)(*(int *)(iVar4 + 0x18) + 0xc) == 0)) &&
             (iVar4 = *(int *)(iVar4 + 0x17c) + 1, local_1c <= iVar4)) {
            local_1c = iVar4;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != (int *)param_1[1]);
      }
      local_18 = 1;
      goto LAB_0048d74c;
    }
LAB_0048d6ee:
    pcVar7 = (code *)&LAB_0048d42d;
  }
  FUN_00499f2f(pcVar7);
LAB_0048d74c:
  FUN_0048d518(param_1,local_1c,local_18);
  return;
}

