// FUN_006b7d0d at 006b7d0d

int __cdecl FUN_006b7d0d(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    FUN_006b3451();
  }
  iVar3 = 0;
  puVar2 = &DAT_007df340;
  while (((char *)*puVar2 == (char *)0x0 || (iVar1 = _strcmp((char *)*puVar2,param_1), iVar1 != 0)))
  {
    puVar2 = puVar2 + 0x19;
    iVar3 = iVar3 + 1;
    if (0x7dffbf < (int)puVar2) {
      return -1;
    }
  }
  return iVar3;
}

