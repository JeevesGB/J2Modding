// FUN_008ba889 at 008ba889

undefined4 __thiscall FUN_008ba889(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[0x97]) {
  default:
    (**(code **)(*param_1 + 0x38))();
    break;
  case 3:
    break;
  case 5:
    if (*param_2 != 0) break;
    FUN_009c9fb2(2);
    uVar2 = 1;
    goto LAB_008ba8f0;
  case 6:
    if (*param_2 == 0) {
      FUN_008a39e0(param_1[1],L"1419_AddPoints.xur",0,0);
    }
    break;
  case 7:
    FUN_008b4d92(param_1[1],param_1[1]);
    break;
  case 10:
    if (*param_2 == 0) {
      FUN_0089fccd();
    }
    break;
  case 0xb:
  case 0xc:
    iVar1 = *param_2;
    goto LAB_008ba8be;
  case 0xd:
    if (*param_2 == 0) {
      FUN_0055a970();
      break;
    }
    iVar1 = *param_2 + -1;
LAB_008ba8be:
    if (iVar1 == 0) {
      FUN_0055d197();
    }
    break;
  case 0xe:
    FUN_009c9fb2(2);
    uVar2 = 0;
LAB_008ba8f0:
    FUN_008b5b9e(param_1[1],uVar2,0);
  }
  param_1[0x97] = 0;
  return 0;
}

