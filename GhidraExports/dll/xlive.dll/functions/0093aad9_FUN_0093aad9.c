// FUN_0093aad9 at 0093aad9

undefined4 FUN_0093aad9(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_2c [8];
  int local_24;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_1;
  iVar1 = param_1;
  while( true ) {
    do {
      while (param_1 = iVar1, FUN_00938da7(iVar4,&local_8), iVar4 = local_8, local_8 == 0) {
        FUN_00938ce7(param_1,&local_8);
        iVar4 = local_8;
        iVar1 = local_8;
        if (local_8 == 0) {
          uVar3 = FUN_0093a987(param_1,param_2,param_3);
          return uVar3;
        }
      }
      iVar1 = param_1;
    } while ((((param_3 != 0) && (iVar2 = FUN_0095316b(local_8), iVar2 == 0)) ||
             ((param_2 != 0 && (iVar2 = FUN_0095324e(iVar4), iVar2 == 0)))) ||
            (iVar2 = FUN_00939f2c(iVar4,0), iVar2 != 0));
    uVar3 = FUN_0093eb98(iVar4);
    FUN_00937b0e(2,uVar3);
    puVar5 = local_2c;
    uVar3 = FUN_0093eb98(iVar4);
    FUN_009424db(uVar3,puVar5);
    if ((local_24 != 0) && (local_c == 0)) break;
    uVar3 = FUN_0093eb98(iVar4);
    iVar2 = FUN_0093a94f(uVar3);
    if (iVar2 != 0) {
      uVar3 = FUN_0093eb98(iVar4);
      return uVar3;
    }
  }
  return local_10;
}

