// FUN_0096f676 at 0096f676

int __fastcall FUN_0096f676(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0xe08);
  if (((uVar1 & 1) != 0) && ((iVar2 = FUN_0096e5e2(), iVar2 != 0 || ((uVar1 & 8) != 0)))) {
    return param_1 + 200;
  }
  return 0;
}

