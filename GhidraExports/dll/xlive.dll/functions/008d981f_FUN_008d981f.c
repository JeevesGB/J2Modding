// FUN_008d981f at 008d981f

int __thiscall FUN_008d981f(int *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint local_10 [3];
  
  puVar2 = param_2;
  uVar3 = param_2[3];
  if ((uVar3 & 0x81) == 0) {
    if ((uVar3 & 2) == 0) {
      FUN_008d7ee9();
    }
    else {
      FUN_008d96e5();
    }
    goto switchD_008d9913_caseD_e10;
  }
  uVar1 = *param_2;
  if (uVar1 < 0x953) {
    if (uVar1 == 0x952) {
      FUN_008d882c();
    }
    else if (uVar1 < 0x513) {
      if (uVar1 == 0x512) {
        FUN_008d9735();
      }
      else if (uVar1 == 0x11) {
        FUN_008d975d();
      }
      else if (uVar1 == 0x12) {
        FUN_008d885f();
      }
      else if (uVar1 == 0x13) {
        FUN_008d9771();
      }
      else {
        if (1 < uVar1 - 0x200) goto switchD_008d9913_caseD_e05;
        FUN_008d7fae();
      }
    }
    else if ((uVar1 == 0x583) || (uVar1 == 0x587)) {
      FUN_008d7f9a();
    }
    else if (uVar1 == 0x5a1) {
      FUN_008d7f86();
    }
    else {
      if (uVar1 != 0x914) goto switchD_008d9913_caseD_e05;
      FUN_008d9749();
    }
    goto switchD_008d9913_caseD_e10;
  }
  switch(uVar1) {
  case 0xe01:
    FUN_008d97e3();
    break;
  case 0xe02:
    FUN_008d97f7();
    break;
  case 0xe03:
  case 0xe04:
    FUN_008d980b();
    break;
  default:
switchD_008d9913_caseD_e05:
    param_2 = (uint *)0x80070001;
    goto LAB_008d9962;
  case 0xe10:
  case 0xe12:
    break;
  case 0xe11:
    FUN_008d96f9();
    break;
  case 0xe13:
    FUN_008d970d();
    break;
  case 0xe14:
    FUN_008d9721();
    break;
  case 0xe15:
    FUN_008d7f5e();
  }
switchD_008d9913_caseD_e10:
  local_10[2] = FUN_005472c4();
  local_10[0] = 0;
  local_10[1] = 0;
  FUN_005451ae(local_10[2],local_10);
  if ((local_10[0] & 0x2000000) == 0) {
    uVar3 = uVar3 & 0x7fffffff;
  }
  else {
    uVar3 = uVar3 | 0x80000000;
  }
  param_2[3] = uVar3;
  FUN_0054514b(local_10[2]);
  param_1[3] = param_4;
  param_1[2] = (int)param_2;
  param_1[9] = param_3;
  param_1[10] = param_2[2];
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00982c01();
  FUN_00983374();
  param_2 = (uint *)(**(code **)*param_1)();
  if ((int)param_2 < 0) {
LAB_008d9962:
    if ((puVar2[3] & 2) == 0) {
      uVar3 = puVar2[0x12];
      puVar2[0x12] = 0;
      FUN_00538718(uVar3,0x65b,param_2,0);
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x10))();
    param_1[0xe] = iVar4;
    param_2 = (uint *)FUN_008d8b6b(param_1);
    if ((int)param_2 < 0) {
      (**(code **)(*param_1 + 8))();
    }
    else {
      param_1[0x7cc] = param_1[0x7cc] | 1;
    }
  }
  return (int)param_2;
}

