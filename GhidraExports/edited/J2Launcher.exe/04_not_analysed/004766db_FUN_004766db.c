// FUN_004766db at 004766db

int FUN_004766db(int param_1,char *param_2)

{
  size_t sVar1;
  int extraout_ECX;
  uint uVar2;
  int extraout_EDX;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    sVar1 = _strlen(param_2);
    uVar4 = sVar1 >> 1;
    if (uVar4 * 2 == sVar1) {
      uVar2 = 0;
      if (uVar4 == 0) {
        return param_1;
      }
      while( true ) {
        FUN_004766a6(param_2[uVar2 * 2]);
        uVar5 = FUN_004766a6(param_2[extraout_EDX * 2 + 1]);
        iVar3 = (int)((ulonglong)uVar5 >> 0x20);
        if ((extraout_ECX < 0) || ((int)uVar5 < 0)) break;
        *(byte *)(iVar3 + param_1) = (char)extraout_ECX << 4 | (byte)uVar5;
        uVar2 = iVar3 + 1;
        if (uVar4 <= uVar2) {
          return param_1;
        }
      }
    }
  }
  return 0;
}

