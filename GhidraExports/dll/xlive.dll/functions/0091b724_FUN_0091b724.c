// FUN_0091b724 at 0091b724

void __thiscall FUN_0091b724(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_2 != 0) && (iVar1 = 0, 0 < param_1[1])) {
    do {
      if (*(short *)(iVar2 + *param_1) != 0) {
        FUN_0091b666(*(short *)(iVar2 + *param_1));
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar1 < param_1[1]);
  }
  return;
}

