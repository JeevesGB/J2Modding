// FUN_0094d48b at 0094d48b

int __thiscall FUN_0094d48b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [16];
  undefined4 local_c;
  int local_8;
  
  iVar3 = 0;
  if ((*(int *)(param_1 + 0x54) == 0) || (iVar1 = FUN_0094bc6a(&local_8), iVar1 < 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (0 < param_2) {
      do {
        FUN_0091ba69(*(undefined4 *)(param_1 + 0x54),*(undefined2 *)(local_8 + iVar1 * 2),local_1c);
        FUN_00918a19(local_c);
        iVar2 = FUN_0055efa6();
        iVar3 = iVar3 + iVar2;
        iVar1 = iVar1 + 1;
      } while (iVar3 < param_2);
    }
  }
  return iVar1;
}

