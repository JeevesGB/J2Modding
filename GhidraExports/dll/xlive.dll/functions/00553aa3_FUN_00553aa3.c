// FUN_00553aa3 at 00553aa3

int FUN_00553aa3(void)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0x698);
  if (iVar1 == 0) {
    DAT_00a71080 = 0;
  }
  else {
    DAT_00a71080 = FUN_005539f4();
  }
  return (-(uint)(DAT_00a71080 != 0) & 0xfffffff2) + 0xe;
}

