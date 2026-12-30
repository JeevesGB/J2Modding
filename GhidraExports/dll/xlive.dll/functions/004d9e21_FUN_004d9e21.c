// FUN_004d9e21 at 004d9e21

int FUN_004d9e21(int param_1,int param_2,int param_3,int param_4,int param_5,
                LPCRITICAL_SECTION param_6)

{
  int iVar1;
  
  if (param_2 == 0 && param_3 == 0) {
    param_5 = -0x7ff8ffa9;
  }
  else if (((param_4 == 0) && (param_5 == 0)) && (param_6 == (LPCRITICAL_SECTION)0x0)) {
    param_6 = (LPCRITICAL_SECTION)(param_1 + 0x3c);
    EnterCriticalSection(param_6);
    param_4 = 0;
    iVar1 = FUN_004d9034(param_2,param_3,&param_4);
    if (iVar1 == 0) {
      param_5 = -0x7fff0001;
    }
    else {
      param_5 = FUN_004d9034(0,0,&param_4);
      if (param_5 == 0) {
        *(int *)(param_4 + 8) = param_2;
        *(int *)(param_4 + 0xc) = param_3;
        if (*(char *)(param_1 + 0x2c8) != '\0') {
          FUN_004da807(param_1 + 0x248);
        }
      }
      else {
        param_5 = -0x7fffbffb;
      }
    }
    LeaveCriticalSection(param_6);
  }
  else {
    param_5 = -0x7ff8ffa9;
  }
  return param_5;
}

