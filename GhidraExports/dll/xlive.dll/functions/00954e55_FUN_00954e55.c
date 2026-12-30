// FUN_00954e55 at 00954e55

void __fastcall FUN_00954e55(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = param_1;
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_009392b0(*param_1,&local_8);
    FUN_00954e27(local_8);
  }
  if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
    FUN_00938ce7(*param_1,&local_c);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = FUN_0093eb31(local_c,DAT_00ab6140);
      if (iVar1 != 0) {
        FUN_009392b0(local_c,&local_8);
        FUN_00954e27(local_8);
        FUN_00939aff(*param_1,1);
      }
    }
  }
  return;
}

