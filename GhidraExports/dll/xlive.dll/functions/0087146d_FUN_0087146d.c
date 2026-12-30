// FUN_0087146d at 0087146d

void FUN_0087146d(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x18) {
    FUN_0083c9b0(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_009d821c);
  }
  FUN_00543191(param_1 * 0x18);
  return;
}

