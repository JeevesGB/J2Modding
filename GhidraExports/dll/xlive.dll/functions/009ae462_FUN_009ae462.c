// FUN_009ae462 at 009ae462

undefined4 __thiscall
FUN_009ae462(int param_1,char *param_2,size_t param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  piVar1 = (int *)(param_1 + 0x2c8);
  do {
    piVar3 = piVar1;
    if ((char *)*piVar3 == (char *)0x0) break;
    iVar2 = _strnicmp((char *)*piVar3,param_2,param_3);
    if ((iVar2 == 0) && (*(char *)(param_3 + *piVar3) == '\0')) {
      return 0;
    }
    uVar4 = uVar4 + 1;
    piVar1 = piVar3 + 3;
  } while (uVar4 < 8);
  if (uVar4 < 8) {
    iVar2 = FUN_009adfb5(param_2,param_3);
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_009adfb5(param_4,param_5);
      piVar3[1] = iVar2;
      if (iVar2 != 0) {
        piVar3[2] = param_5 + 1;
        *(uint *)(param_1 + 0x10) = uVar4 | 0x80000000;
        return 0;
      }
      FUN_009ae03a(param_3);
      *piVar3 = 0;
    }
  }
  return 8;
}

