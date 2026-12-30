// FUN_006b6616 at 006b6616

void __cdecl FUN_006b6616(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < DAT_0076543c) {
    if (iVar1 < DAT_00765434) {
      if ((iVar1 * 2 + 1 < 0x200) && (iVar1 < 0x80)) {
        FUN_006b4511(param_1,param_2);
      }
      else {
        FUN_006b3ee3(param_1,param_2);
      }
    }
    else {
      FUN_006b6080(param_1,param_2);
    }
  }
  else {
    FUN_006b54ce(param_1,param_2);
  }
  param_2[2] = 0;
  return;
}

