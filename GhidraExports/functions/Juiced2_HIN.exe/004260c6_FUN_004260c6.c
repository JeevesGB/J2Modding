// FUN_004260c6 at 004260c6

undefined4 FUN_004260c6(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0042608c(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0042608c(param_2);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}

