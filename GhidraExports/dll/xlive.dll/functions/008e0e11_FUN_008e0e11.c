// FUN_008e0e11 at 008e0e11

undefined4 __thiscall FUN_008e0e11(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  FUN_008db9c9();
  iVar2 = param_2;
  iVar3 = FUN_008e0b2f(param_2,param_3,param_4,&param_2,1);
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x15248 + iVar2 * 4);
    uVar4 = 1;
    if (*(char *)(iVar2 + 0xf5 + param_2 * 0xd8) != '\0') {
      pcVar1 = (char *)(iVar2 + 0xf5 + param_2 * 0xd8);
      *pcVar1 = *pcVar1 + -1;
    }
  }
  FUN_008db9d3();
  return uVar4;
}

