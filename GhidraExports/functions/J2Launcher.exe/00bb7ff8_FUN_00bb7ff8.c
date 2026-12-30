// FUN_00bb7ff8 at 00bb7ff8

int __fastcall FUN_00bb7ff8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack00000010;
  
  uStack00000010 = param_2;
  FUN_00bb26e8();
  FUN_00bb7f4e();
  FUN_00bb7f48();
  FUN_00bb7f42();
  iVar1 = FUN_00bb7f2a();
  pcVar2 = (char *)(iVar1 + -1);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  iVar1 = FUN_00bb7f54();
  return iVar1 + -1;
}

