// FUN_00557168 at 00557168

undefined4 __fastcall FUN_00557168(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00556e69(*(undefined4 *)(param_1 + 0x4c));
  if (iVar1 != 0) {
    uVar2 = FUN_0093c78b(iVar1,0);
    return uVar2;
  }
  return 0x8000ffff;
}

