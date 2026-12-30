// FUN_00516b55 at 00516b55

undefined4 FUN_00516b55(void)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  iVar1 = DAT_007992bc;
  bVar2 = FUN_004c6f23();
  if (CONCAT31(extraout_var,bVar2) != 0) {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return *(undefined4 *)(iVar1 + 8);
}

