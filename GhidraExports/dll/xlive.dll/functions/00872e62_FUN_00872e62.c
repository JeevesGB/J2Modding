// FUN_00872e62 at 00872e62

void FUN_00872e62(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_14 [16];
  
  FUN_00872337(*DAT_00a78dc8,&DAT_00a78db0);
  while( true ) {
    FUN_00872337(DAT_00a78dc8,&DAT_00a78db0);
    cVar1 = FUN_008712bf(local_14);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00871365();
    FUN_005431b5(*(undefined4 *)(iVar2 + 4));
    FUN_00871396();
  }
  FUN_0087273e();
  return;
}

