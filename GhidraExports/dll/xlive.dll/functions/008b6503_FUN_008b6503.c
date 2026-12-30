// FUN_008b6503 at 008b6503

undefined4 __thiscall FUN_008b6503(int param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  
  *param_3 = 1;
  if (*param_2 == 0x4c7) {
    FUN_008b5fc9();
  }
  else {
    FUN_008a1d25(param_2[1]);
    cVar1 = FUN_009c6451(param_2[1],&param_3,0,0);
    if (cVar1 == '\0') {
      FUN_009c9fb2(1);
      FUN_008a57f7(*(undefined4 *)(param_1 + 0x2c),0x80004005,param_3,0,0);
    }
    else {
      FUN_008b6204();
    }
  }
  return 0;
}

