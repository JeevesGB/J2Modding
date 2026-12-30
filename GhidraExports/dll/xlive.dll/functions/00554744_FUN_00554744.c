// FUN_00554744 at 00554744

int FUN_00554744(void)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0xa80);
  if (iVar1 == 0) {
    DAT_00a71084 = 0;
  }
  else {
    DAT_00a71084 = FUN_005546ef();
  }
  return (-(uint)(DAT_00a71084 != 0) & 0xfffffff2) + 0xe;
}

