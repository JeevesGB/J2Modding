// FUN_0057bcc8 at 0057bcc8

undefined4
FUN_0057bcc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  int iVar2;
  int unaff_EBP;
  
  do {
    param_1._0_1_ = 0;
    param_1._1_1_ = 0;
    param_1._2_1_ = 0;
    param_1._3_1_ = 0;
    param_2._0_1_ = 0;
    param_2._1_1_ = 0;
    sVar1 = FUN_0057b4a0(&param_1,0);
    if (sVar1 == 0) {
      return 0;
    }
    if (*(int *)(unaff_EBP + 8) == 1) {
      iVar2 = FUN_0057e5c0();
    }
    else if (*(int *)(unaff_EBP + 8) == 2) {
      iVar2 = FUN_0057de90();
    }
    else {
      iVar2 = FUN_0057cf20();
    }
    if (iVar2 != 0) {
      return 0xfffffffe;
    }
    if ((param_3._2_1_ & 0xf) == 2) {
      if (((char)param_6 == ':') && (param_6._1_1_ == '\0')) {
        return 0xffffffff;
      }
      if (((char)param_6 != '\x04') || (param_6._1_1_ != '\x01')) goto LAB_0057bd6d;
    }
    else {
LAB_0057bd6d:
      if (((param_3._2_1_ & 0xf) != 6) ||
         ((((char)param_6 != '(' || (param_6._1_1_ != '\0')) &&
          (((char)param_6 != ')' || (param_6._1_1_ != '\0')))))) {
        return 0xfffffffd;
      }
    }
    (*DAT_00cc74b2)(300);
  } while( true );
}

