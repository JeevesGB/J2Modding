// FUN_00b7a7b5 at 00b7a7b5

void __thiscall FUN_00b7a7b5(int param_1,char *param_2)

{
  size_t sVar1;
  
  if ((param_2 == (char *)0x0) || (sVar1 = _strlen(param_2), sVar1 == 0)) {
    param_2 = "\\\x193";
  }
  FUN_00b7414c(param_1 + 4,param_2);
  return;
}

