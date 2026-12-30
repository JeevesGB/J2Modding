// FUN_0057e3e0 at 0057e3e0

undefined4 FUN_0057e3e0(void)

{
  code *pcVar1;
  
  pcVar1 = DAT_00cc762e;
  if (DAT_00a116d4 != 0) {
    (*DAT_00cc762e)(DAT_00a116d4);
    DAT_00a116d4 = 0;
    if (DAT_00a116cc != 0) {
      (*pcVar1)(DAT_00a116cc);
      DAT_00a116cc = 0;
    }
    DAT_00a116d0 = 0;
    return 0;
  }
  return 0xffffffff;
}

