// FUN_0046f6a2 at 0046f6a2

void FUN_0046f6a2(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_009e3840 == '\0') {
    iVar2 = 0;
    do {
      uVar1 = iVar2 << 0x18;
      iVar3 = 8;
      do {
        if ((int)uVar1 < 0) {
          uVar1 = uVar1 * 2 ^ 0x8001801b;
        }
        else {
          uVar1 = uVar1 << 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      (&DAT_009e3440)[iVar2] = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
  }
  return;
}

