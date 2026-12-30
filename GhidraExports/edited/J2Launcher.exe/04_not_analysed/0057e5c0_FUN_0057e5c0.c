// FUN_0057e5c0 at 0057e5c0

undefined4 FUN_0057e5c0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((DAT_00ad2a28 == *(char *)(param_1 + 1)) &&
       ((DAT_00ad2a20._1_1_ == '\x01' || (DAT_00ad2a20._1_1_ == '\x04')))) &&
      ((DAT_00ad2a36 == '\0' || (DAT_00ad2a36 == '\x12')))) && (DAT_00ad2a37 == '\x02')) {
    iVar1 = (int)&DAT_00ad2a60 - (int)param_2;
    iVar2 = 0x17;
    do {
      *param_2 = param_2[iVar1];
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return 0;
  }
  return 0xffffffff;
}

