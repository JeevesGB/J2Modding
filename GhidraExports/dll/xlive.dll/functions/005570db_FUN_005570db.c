// FUN_005570db at 005570db

undefined4 FUN_005570db(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_00938d27(param_1,&param_1);
  iVar1 = param_2;
  do {
    if ((param_1 == 0) || (iVar4 != 0)) {
      return 0;
    }
    uVar2 = FUN_0094552b(L"XuiScene");
    iVar3 = FUN_0093eb31(param_1,uVar2);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = iVar1;
      uVar2 = FUN_0093eb98(param_1);
      iVar4 = FUN_005570db(uVar2,iVar4);
      if (((iVar4 == 0) && (iVar3 = FUN_0095316b(param_1), iVar3 != 0)) &&
         (FUN_009424db(param_1,iVar1), *(int *)(iVar1 + 8) != 0)) {
        return 1;
      }
    }
    FUN_00938da7(param_1,&param_1);
  } while( true );
}

