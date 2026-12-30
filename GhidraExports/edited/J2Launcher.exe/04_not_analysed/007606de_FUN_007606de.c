// FUN_007606de at 007606de

undefined4 FUN_007606de(void)

{
  int iVar1;
  
  iVar1 = (*DAT_00cc75da)(0x1f0001,0,s_SECUEXP_MUTEX_00c7d768);
  if (iVar1 != 0) {
    (*DAT_00cc74aa)(iVar1);
    return 1;
  }
  return 0;
}

