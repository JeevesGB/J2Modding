// FUN_006ab19d at 006ab19d

undefined2 __cdecl FUN_006ab19d(int param_1)

{
  undefined2 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  bVar2 = FUN_006abe42(DAT_00796c80);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0xffff;
  }
  uVar1 = *(undefined2 *)(&DAT_0076508c + param_1 * 3);
  FUN_006abe55(DAT_00796c80);
  return uVar1;
}

