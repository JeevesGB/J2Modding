// FUN_00989aaa at 00989aaa

undefined4 __thiscall FUN_00989aaa(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x54) == param_2) && (iVar1 = FUN_0098befa(), iVar1 != 0)) {
    iVar2 = FUN_0098c1db(0);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0x14) == '\0') {
        FUN_0098d8d9(iVar1);
        FUN_00986ffd(0,1,1);
      }
      FUN_0098e5a1();
    }
    FUN_0099aa63();
  }
  return 0;
}

