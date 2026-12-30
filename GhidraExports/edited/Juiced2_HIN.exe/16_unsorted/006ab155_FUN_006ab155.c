// FUN_006ab155 at 006ab155

undefined4 __cdecl FUN_006ab155(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  if (DAT_00765078 != 0) {
    return 0xffffffff;
  }
  bVar2 = FUN_006abe42(DAT_00796c80);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0xffffffff;
  }
  uVar1 = (&DAT_00765088)[param_1 * 3];
  FUN_006abe55(DAT_00796c80);
  return uVar1;
}

