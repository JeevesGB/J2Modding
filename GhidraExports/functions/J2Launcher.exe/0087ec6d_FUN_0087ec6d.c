// FUN_0087ec6d at 0087ec6d

void FUN_0087ec6d(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int local_c;
  int local_8;
  
  puVar1 = PTR_DAT_00ace148;
  if (((PTR_DAT_00ace148 != (undefined *)0x0) && (param_2 != (undefined4 *)0x0)) && (param_1 != 0))
  {
    local_8 = param_1;
    FUN_0087ec0e(&local_c,&local_8);
    if (local_c != *(int *)(puVar1 + 4)) {
      *param_2 = *(undefined4 *)(local_c + 0x10);
      (*DAT_00cc7476)(&DAT_00ace124);
      if (*(int *)(local_c + 0x14) == 0) {
        FUN_0087e9f4(*param_2,*(undefined4 *)(param_1 + 0xf));
        *(undefined4 *)(local_c + 0x14) = 1;
      }
      (*DAT_00cc747a)(&DAT_00ace124);
    }
  }
  return;
}

