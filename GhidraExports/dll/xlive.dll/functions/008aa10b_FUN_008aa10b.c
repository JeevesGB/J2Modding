// FUN_008aa10b at 008aa10b

undefined4 FUN_008aa10b(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    iVar1 = FUN_008a9dca(param_1);
    if (iVar1 == 0) {
      uVar2 = 0x80004005;
    }
    else {
      *param_2 = *(undefined4 *)(iVar1 + 0x80);
      *param_3 = *(undefined4 *)(iVar1 + 0x84);
    }
  }
  return uVar2;
}

