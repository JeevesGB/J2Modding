// FUN_004861c1 at 004861c1

void __fastcall FUN_004861c1(int param_1)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int in_EAX;
  int *piVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar6;
  undefined3 extraout_var_03;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *this;
  uint uVar7;
  
  piVar4 = FUN_00414bc8(param_1);
  iVar6 = *piVar4;
  if (iVar6 == 0) {
    return;
  }
  if (*(int *)(in_EAX + 0x1c4) == 0) {
    return;
  }
  uVar7 = *(uint *)(iVar6 + 0xc);
  bVar3 = false;
  bVar2 = FUN_0048fdde(iVar6,uVar7);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    if (uVar7 == 0) {
      iVar6 = *piVar4;
      piVar5 = FUN_004046d7(1);
      this = extraout_ECX_00;
      if ((*piVar5 == 0) ||
         (bVar2 = FUN_0048fdde(iVar6,1), this = extraout_ECX_01,
         CONCAT31(extraout_var_00,bVar2) == 0)) {
        bVar3 = true;
      }
      else {
        uVar7 = 1;
      }
      goto LAB_00486262;
    }
    bVar2 = FUN_0048fdde(*piVar4,0);
    this = extraout_ECX_02;
    if (CONCAT31(extraout_var_01,bVar2) == 0) goto LAB_00486262;
  }
  else {
    this = extraout_ECX;
    if ((((uVar7 != 1) || (*(int *)(in_EAX + 0x1c8) != 0)) ||
        (bVar2 = FUN_0048fdde(*piVar4,0), this = extraout_ECX_03,
        CONCAT31(extraout_var_02,bVar2) == 0)) ||
       (iVar6 = FUN_0048ff69(), this = extraout_ECX_04, iVar6 != 0)) goto LAB_00486262;
  }
  uVar7 = 0;
LAB_00486262:
  if (*(uint *)(*piVar4 + 0xc) != uVar7) {
    FUN_0048bcef(this,uVar7);
  }
  if (uVar7 == 0) {
    if (bVar3) {
      puVar1 = (uint *)(in_EAX + 0x1cc);
      *puVar1 = *puVar1 + 1;
      uVar7 = *puVar1;
      if (999 < uVar7) {
        uVar7 = 1000;
      }
      *puVar1 = uVar7;
    }
    else {
      *(undefined4 *)(in_EAX + 0x1cc) = 0;
    }
    *(undefined4 *)(in_EAX + 0x1c8) = 1;
  }
  else {
    bVar3 = FUN_0048fdde(*piVar4,0);
    *(uint *)(in_EAX + 0x1c8) = CONCAT31(extraout_var_03,bVar3);
  }
  return;
}

