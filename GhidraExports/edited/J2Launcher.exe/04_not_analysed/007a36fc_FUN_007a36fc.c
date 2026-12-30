// FUN_007a36fc at 007a36fc

undefined4 FUN_007a36fc(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iStack_2c = 0xf003f;
  uStack_30 = 0;
  uStack_34 = 0;
  uVar6 = 0;
  iStack_2c = (*DAT_00cc777a)();
  if (iStack_2c == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = (*DAT_00cc777e)(iStack_2c,s_UserAccess7_00c8a604,0xf01ff);
    pcVar2 = DAT_00cc7786;
    pcVar1 = DAT_00cc7782;
    uVar3 = 0;
    if (iVar4 != 0) {
      while ((iVar5 = (*pcVar2)(iVar4,&uStack_34), iVar5 != 0 &&
             ((((iStack_2c == 2 || (iStack_2c == 3)) || (iStack_2c == 6)) || (iStack_2c == 5))))) {
        (*DAT_00cc74b2)(100);
      }
      if (iStack_2c == 1) {
        uVar6 = 1;
      }
      else if (iStack_2c == 7) {
        uVar6 = 2;
      }
      else if (iStack_2c == 4) {
        uVar6 = 3;
      }
      (*pcVar1)(iVar4);
      uVar3 = uVar6;
    }
    (*pcVar1)(unaff_EBP);
  }
  return uVar3;
}

