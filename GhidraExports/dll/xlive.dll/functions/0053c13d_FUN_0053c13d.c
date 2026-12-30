// FUN_0053c13d at 0053c13d

undefined4 FUN_0053c13d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053bd87(param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(&DAT_00a6f0b4 + param_1 * 0x1a0);
  }
  return uVar2;
}

