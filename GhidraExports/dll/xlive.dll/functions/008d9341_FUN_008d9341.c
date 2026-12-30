// FUN_008d9341 at 008d9341

undefined4 __fastcall FUN_008d9341(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  switch(param_1[4]) {
  case 1:
    goto switchD_008d934f_caseD_1;
  case 2:
    iVar2 = FUN_008d8d28(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  case 3:
    iVar2 = (**(code **)(*param_1 + 0x14))();
    break;
  case 4:
    iVar2 = (**(code **)(*param_1 + 0x18))();
    break;
  case 5:
    iVar2 = (**(code **)(*param_1 + 0x1c))();
    break;
  case 6:
    iVar2 = (**(code **)(*param_1 + 0x20))();
    if (-1 < iVar2) {
      return 0;
    }
    uVar1 = param_1[0x7cc];
    if ((uVar1 & 1) != 0) {
      param_1[0x7cc] = uVar1 & 0xfffffffe;
      iVar2 = (**(code **)(*param_1 + 4))(iVar2);
      break;
    }
    goto LAB_008d93bc;
  case 7:
    iVar2 = (**(code **)(*param_1 + 0x28))();
    break;
  case 8:
  case 10:
    iVar2 = FUN_008d7e3f();
    break;
  case 9:
    iVar2 = (**(code **)(*param_1 + 0x30))();
    break;
  case 0xb:
    goto switchD_008d934f_caseD_b;
  default:
    iVar2 = -0x7fffbffb;
    goto LAB_008d93bc;
  }
  if (-1 < iVar2) {
switchD_008d934f_caseD_1:
    return 0;
  }
LAB_008d93bc:
  param_1[4] = 0xb;
  param_1[0xc] = iVar2;
switchD_008d934f_caseD_b:
  (**(code **)(*param_1 + 8))();
  return 0x1500f0;
}

