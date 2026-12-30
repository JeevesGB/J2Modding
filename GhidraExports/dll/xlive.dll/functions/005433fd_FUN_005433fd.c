// FUN_005433fd at 005433fd

undefined4 FUN_005433fd(char *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar2 = 0;
  lVar4 = 0;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      *param_2 = lVar4;
      return 0;
    }
    if ((cVar1 < '0') || ('9' < cVar1)) {
      if ((cVar1 < 'a') || ('f' < cVar1)) {
        if (cVar1 < 'A') {
          return 0x8000ffff;
        }
        if ('F' < cVar1) {
          return 0x8000ffff;
        }
        uVar3 = (int)cVar1 - 0x37;
      }
      else {
        uVar3 = (int)cVar1 - 0x57;
      }
      uVar2 = uVar2 + 1;
    }
    else {
      uVar3 = (int)cVar1 - 0x30;
    }
    lVar4 = __allmul(lVar4,0x10,0);
    lVar4 = lVar4 + (ulonglong)uVar3;
    if (0x10 < uVar2) {
      return 0x8000ffff;
    }
    param_1 = param_1 + 1;
  } while( true );
}

