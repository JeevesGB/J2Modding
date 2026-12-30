// FUN_00873236 at 00873236

void FUN_00873236(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_14 [16];
  
  FUN_00872337(*DAT_00a78f0c,&DAT_00a78ef4);
  while( true ) {
    FUN_00872337(DAT_00a78f0c,&DAT_00a78ef4);
    cVar1 = FUN_008712bf(local_14);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00871365();
    FUN_005431b5(*(undefined4 *)(iVar2 + 4));
    FUN_00871396();
  }
  FUN_0087273e();
  return;
}

