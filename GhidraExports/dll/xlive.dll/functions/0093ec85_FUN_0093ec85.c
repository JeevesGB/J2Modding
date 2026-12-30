// FUN_0093ec85 at 0093ec85

undefined4 FUN_0093ec85(wchar_t *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 1:
    uVar2 = FUN_0093e176(param_1,param_3);
    break;
  case 2:
    iVar1 = swscanf_s(param_1,L"%d",&param_1);
    if (0 < iVar1) {
      FUN_0093cf28(param_3,param_1);
      return 0;
    }
    goto LAB_0093ecc7;
  case 3:
    iVar1 = swscanf_s(param_1,L"%u",&param_1);
    if (0 < iVar1) {
      FUN_0093cf48(param_3,param_1);
      return 0;
    }
    goto LAB_0093ecc7;
  case 4:
    iVar1 = swscanf_s(param_1,L"%f",&param_1);
    if (0 < iVar1) {
      FUN_0093d4e9(param_1);
      return 0;
    }
    goto LAB_0093ecc7;
  case 5:
    uVar2 = FUN_0093cfa8(param_3,param_1);
    break;
  case 6:
    iVar1 = swscanf_s(param_1,L"0x%08x",&param_1);
    if (0 < iVar1) {
      FUN_0093cf88(param_3,param_1);
      return 0;
    }
LAB_0093ecc7:
    uVar2 = 0x80300003;
    break;
  case 7:
    uVar2 = FUN_0093e1ba(param_1,param_3);
    break;
  case 8:
    uVar2 = FUN_0093e1fc(param_1,param_3);
    break;
  default:
    uVar2 = 0x80300001;
  }
  return uVar2;
}

