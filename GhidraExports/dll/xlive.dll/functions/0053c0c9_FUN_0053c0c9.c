// FUN_0053c0c9 at 0053c0c9

undefined4 FUN_0053c0c9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053bd87(param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(&DAT_00a6f080 + param_1 * 0x1a0);
  }
  return uVar2;
}

