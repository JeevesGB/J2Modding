// FUN_00992ad4 at 00992ad4

undefined4 FUN_00992ad4(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 == 0x3e5) {
    while (*param_1 == 0x3e5) {
      iVar1 = thunk_FUN_005453b2();
      if (iVar1 != 0) {
        FUN_005383e9(param_1,1);
        *param_2 = 0x4c7;
        return 0x80004004;
      }
      Sleep(0x10);
    }
    iVar1 = Ordinal_1083(param_1,0,1);
    *param_2 = iVar1;
  }
  uVar2 = FUN_00992ab2(param_1,*param_2);
  return uVar2;
}

