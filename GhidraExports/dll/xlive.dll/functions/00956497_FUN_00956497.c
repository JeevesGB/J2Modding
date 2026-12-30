// FUN_00956497 at 00956497

int __fastcall FUN_00956497(int *param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *param_1;
  while( true ) {
    FUN_00938ce7(local_8,&local_8);
    if (local_8 == 0) {
      return 0;
    }
    iVar1 = FUN_0093eb31(local_8,DAT_00ab6150);
    if (iVar1 != 0) break;
    if (local_8 == 0) {
      return 0;
    }
  }
  return local_8;
}

