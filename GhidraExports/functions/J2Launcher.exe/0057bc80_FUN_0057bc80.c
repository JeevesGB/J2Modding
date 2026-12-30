// FUN_0057bc80 at 0057bc80

int FUN_0057bc80(int param_1)

{
  short sVar1;
  int iVar2;
  undefined1 uStack_460;
  undefined1 uStack_45f;
  undefined1 uStack_45e;
  undefined1 uStack_45d;
  undefined1 uStack_45c;
  undefined1 uStack_45b;
  undefined1 local_458 [2];
  byte bStack_456;
  char cStack_44c;
  char cStack_44b;
  
  if (*(int *)(param_1 + 8) == 3) {
    iVar2 = FUN_0057d4c0(param_1,local_458);
    if (iVar2 < 0) {
      iVar2 = (*DAT_00cc7492)();
      return -1 - (uint)(iVar2 != -0x3fffffed);
    }
    return 0;
  }
  do {
    uStack_460 = 0;
    uStack_45f = 0;
    uStack_45e = 0;
    uStack_45d = 0;
    uStack_45c = 0;
    uStack_45b = 0;
    sVar1 = FUN_0057b4a0(&uStack_460,0);
    if (sVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 8) == 1) {
      iVar2 = FUN_0057e5c0(param_1,local_458);
    }
    else if (*(int *)(param_1 + 8) == 2) {
      iVar2 = FUN_0057de90(param_1,local_458);
    }
    else {
      iVar2 = FUN_0057cf20(param_1,local_458);
    }
    if (iVar2 != 0) {
      return -2;
    }
    if ((bStack_456 & 0xf) == 2) {
      if ((cStack_44c == ':') && (cStack_44b == '\0')) {
        return -1;
      }
      if ((cStack_44c != '\x04') || (cStack_44b != '\x01')) goto LAB_0057bd6d;
    }
    else {
LAB_0057bd6d:
      if (((bStack_456 & 0xf) != 6) ||
         (((cStack_44c != '(' || (cStack_44b != '\0')) &&
          ((cStack_44c != ')' || (cStack_44b != '\0')))))) {
        return -3;
      }
    }
    (*DAT_00cc74b2)(300);
  } while( true );
}

