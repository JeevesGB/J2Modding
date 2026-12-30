// FUN_007b0e58 at 007b0e58

int FUN_007b0e58(int param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar4;
  int iVar5;
  char local_5;
  uint uVar3;
  
  iVar5 = 0;
  local_5 = '0';
  if (param_1 == 0) {
    local_5 = FUN_007b0e24();
  }
  uVar3 = 99;
  uVar4 = uVar3;
  do {
    if ((char)uVar3 != local_5) {
      _sprintf((char *)&param_1,&DAT_00c66b64,uVar4);
      iVar1 = (*DAT_00cc75ca)(&param_1);
      if (iVar1 == 3) {
        iVar5 = iVar5 + 1;
      }
    }
    bVar2 = (char)uVar3 + 1;
    uVar3 = (uint)bVar2;
    uVar4 = uVar4 + 1;
  } while ((char)bVar2 < '{');
  return iVar5;
}

