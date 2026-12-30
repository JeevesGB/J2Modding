// FUN_007a362f at 007a362f

bool FUN_007a362f(void)

{
  char cVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 uVar4;
  int unaff_EBP;
  bool bVar5;
  
  FUN_005d811c();
  uVar2 = (*DAT_00cc75ce)(unaff_EBP + -0x110,0x104);
  if ((uVar2 == 0) || (0x104 < uVar2)) {
    bVar5 = false;
  }
  else {
    FUN_0061e684(&DAT_00bec4a0);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    sVar3 = _strlen((char *)(unaff_EBP + -0x110));
    if (*(char *)(sVar3 + unaff_EBP + -0x111) == '\\') {
      sVar3 = _strlen((char *)(unaff_EBP + -0x110));
      *(undefined1 *)(sVar3 + unaff_EBP + -0x111) = 0;
    }
    uVar4 = FUN_0061e48a();
    _sprintf(*(char **)(unaff_EBP + 8),s__s__s_00c6315c,unaff_EBP + -0x110,uVar4);
    cVar1 = FUN_0061e423(*(undefined4 *)(unaff_EBP + 8));
    bVar5 = cVar1 != '\0';
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0061e618();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return bVar5;
}

