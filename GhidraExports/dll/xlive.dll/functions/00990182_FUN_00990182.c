// FUN_00990182 at 00990182

undefined4 FUN_00990182(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_0098c1db(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0 && *(int *)(iVar1 + 0xc) == 0) {
      uVar2 = 0x80155209;
    }
    else {
      iVar1 = FUN_0053d016(param_1,0xfe,&local_8);
      if (iVar1 == 0) {
        if (((local_8 == 0) ||
            (((iVar1 = FUN_0053bdeb(param_1,4,&local_10), iVar1 < 0 && (iVar1 != -0x7ff8fadb)) ||
             (local_10 != 0)))) || (local_c != 0)) {
          uVar2 = 0x80155201;
        }
      }
      else {
        uVar2 = Ordinal_1082(0);
      }
    }
    FUN_0098e5a1();
    return uVar2;
  }
  return 0x80070490;
}

