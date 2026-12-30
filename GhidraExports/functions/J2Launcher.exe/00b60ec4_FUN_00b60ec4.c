// FUN_00b60ec4 at 00b60ec4

int __fastcall FUN_00b60ec4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack00000010;
  
  uStack00000010 = param_2;
  FUN_00b5b5b4();
  FUN_00b60e1a();
  FUN_00b60e14();
  FUN_00b60e0e();
  iVar1 = FUN_00b60df6();
  pcVar2 = (char *)(iVar1 + -1);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  iVar1 = FUN_00b60e20();
  return iVar1 + -1;
}

