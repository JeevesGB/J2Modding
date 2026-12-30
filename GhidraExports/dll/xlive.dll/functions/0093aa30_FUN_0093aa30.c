// FUN_0093aa30 at 0093aa30

undefined4 FUN_0093aa30(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_28 [8];
  int local_20;
  undefined4 local_c;
  int local_8;
  
  FUN_00938d67(param_1,&param_1);
  do {
    iVar1 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    if ((((param_3 == 0) || (iVar2 = FUN_0095316b(param_1), iVar2 != 0)) &&
        ((param_2 == 0 || (iVar2 = FUN_0095324e(iVar1), iVar2 != 0)))) &&
       (iVar2 = FUN_00939f2c(iVar1,0), iVar2 == 0)) {
      uVar3 = FUN_0093eb98(iVar1);
      FUN_00937b0e(3,uVar3);
      puVar4 = local_28;
      uVar3 = FUN_0093eb98(iVar1);
      FUN_009424db(uVar3,puVar4);
      if ((local_20 != 0) && (local_8 == 0)) {
        return local_c;
      }
      uVar3 = FUN_0093eb98(iVar1);
      iVar2 = FUN_0093a94f(uVar3);
      if (iVar2 != 0) {
        uVar3 = FUN_0093eb98(iVar1);
        return uVar3;
      }
    }
    FUN_00938de7(iVar1,&param_1);
  } while( true );
}

