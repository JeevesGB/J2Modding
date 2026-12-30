// FUN_0096e639 at 0096e639

undefined4 FUN_0096e639(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    cVar1 = *(char *)(uVar2 + param_1);
    if ((cVar1 < 'a') || ('z' < cVar1)) {
      if ((((cVar1 < 'A') || ('Z' < cVar1)) && ((cVar1 < '0' || ('9' < cVar1)))) &&
         (((cVar1 != '.' && (cVar1 != '-')) || (uVar2 == 0)))) {
        return 0;
      }
    }
    else {
      *(char *)(uVar2 + param_1) = cVar1 + -0x20;
    }
    uVar2 = uVar2 + 1;
    if (3 < uVar2) {
      return 1;
    }
  } while( true );
}

