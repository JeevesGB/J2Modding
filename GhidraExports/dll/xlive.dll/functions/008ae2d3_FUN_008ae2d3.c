// FUN_008ae2d3 at 008ae2d3

undefined4 __thiscall FUN_008ae2d3(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_3 = 1;
  switch(*(undefined4 *)(param_1 + 0x50)) {
  case 2:
    FUN_008ad8f1(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
    break;
  case 3:
    if (*param_2 == 0) {
      FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"1419_AddPoints.xur",0,0);
    }
    break;
  case 4:
  case 5:
    break;
  case 6:
    FUN_008b4d92(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4));
    break;
  case 7:
    if (*param_2 == 0) {
      FUN_0089fccd();
    }
    break;
  case 8:
  case 9:
    iVar1 = *param_2;
    goto LAB_008ae30b;
  case 10:
    if (*param_2 == 0) {
      FUN_0055a970();
      break;
    }
    iVar1 = *param_2 + -1;
LAB_008ae30b:
    if (iVar1 == 0) {
      FUN_0055d197();
    }
    break;
  default:
    FUN_008ad19b();
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return 0;
}

