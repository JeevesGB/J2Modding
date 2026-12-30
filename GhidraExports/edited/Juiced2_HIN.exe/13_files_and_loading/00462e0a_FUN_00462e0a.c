// FUN_00462e0a at 00462e0a

void FUN_00462e0a(int *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *extraout_ECX;
  int **ppiVar7;
  undefined4 extraout_ECX_00;
  int **local_bc;
  undefined4 local_b8;
  int *local_b4;
  int *local_b0;
  int local_ac;
  undefined4 *local_a8;
  int *local_a4;
  int *local_a0;
  undefined4 *local_9c;
  uint local_98;
  char local_91;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_b0 = param_2;
  local_a4 = param_4;
  local_b4 = param_5;
  local_98 = 0;
  FUN_004012fd();
  iVar3 = FUN_00457ee7();
  if (iVar3 == 0) {
LAB_00462e7b:
    local_91 = '\0';
  }
  else {
    local_9c = (undefined4 *)0x0;
    local_98 = 1;
    local_91 = '\x01';
    if (param_1[0x1df] != 0) goto LAB_00462e7b;
  }
  if (((local_98 & 1) != 0) && (local_9c != (undefined4 *)0x0)) {
    FUN_0056f0d0();
  }
  iVar3 = local_ac;
  if ((local_91 != '\0') && (iVar4 = FUN_0063e980(), iVar4 == 0)) {
    *local_b0 = 0;
    if (iVar3 != 0) {
      FUN_0056f0d0();
    }
    goto LAB_00463165;
  }
  FUN_00462915((int)param_1);
  iVar4 = param_1[0x1df];
  if (((iVar4 != 0) && (param_3 != 0)) &&
     ((*(int *)(iVar4 + 0x50) - *(int *)(iVar4 + 0x4c) & 0xfffffffcU) == 0)) {
    local_9c = (undefined4 *)0x0;
    iVar4 = FUN_00457ee7();
    if (iVar4 == 0) {
      if (*local_a4 == 0) {
        FUN_00639400(*(int **)(DAT_007a08e8 + 0xc),(int *)&local_a0,"cars",0,2,3);
        uVar6 = 3;
        iVar4 = 2;
        iVar3 = 0;
        pcVar5 = FUN_00462b88();
        FUN_00639400(extraout_ECX,(int *)&local_a4,pcVar5,iVar3,iVar4,uVar6);
        FUN_0044acb6();
        FUN_0040c332((int *)&local_a4);
        ppiVar7 = &local_a0;
        goto LAB_00462fea;
      }
      FUN_0044acb6();
    }
    else {
      *(undefined4 *)(iVar3 + 0x38) = 1;
      local_91 = *(int *)(iVar3 + 0x10) == 0;
      local_a4 = (int *)0x0;
      FUN_0040c332((int *)&local_a4);
      if (local_91 != '\0') {
        FUN_0063e980();
      }
      FUN_00639400(*(int **)(iVar3 + 0x10),(int *)&local_a4,(char *)&PTR_s__0071f3d8,0,2,3);
      FUN_0044acb6();
      ppiVar7 = &local_a4;
LAB_00462fea:
      FUN_0040c332((int *)ppiVar7);
    }
    FUN_00462b88();
    FUN_00570730(extraout_ECX_00,local_90,"mesh\\%s_chass_ocd.ocd");
    FUN_004320d2();
    puVar2 = local_9c;
    (**(code **)*local_9c)(&local_98,local_90,0);
    piVar1 = local_b4;
    if (local_98 == 0) {
      FUN_004320d2();
    }
    else if (local_b4 == (int *)0x0) {
      iVar3 = *(int *)param_1[0x1df];
      uVar6 = FUN_006512c0(&local_98);
      (**(code **)(iVar3 + 0x18))(uVar6);
      if (local_a0 != (int *)0x0) {
        FUN_0056f0d0();
      }
    }
    else {
      local_a0 = param_1;
      local_a8 = puVar2;
      FUN_0056f0c0();
      local_b8 = 0;
      local_bc = &local_b4;
      local_a4 = piVar1;
      FUN_00480196(&local_bc);
      FUN_0040c332((int *)&local_a8);
    }
    if (local_98 != 0) {
      FUN_0056f0d0();
      local_98 = 0;
    }
    FUN_0040c332((int *)&local_9c);
    iVar3 = local_ac;
  }
  if (*(int *)(iVar3 + 0xc) == 2) {
    FUN_0063efd0();
  }
  iVar3 = param_1[0x1df];
  *local_b0 = iVar3;
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  FUN_0056f0d0();
LAB_00463165:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

