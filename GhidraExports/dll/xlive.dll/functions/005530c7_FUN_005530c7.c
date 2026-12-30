// FUN_005530c7 at 005530c7

bool __thiscall FUN_005530c7(int param_1,char param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_2 * 0x20 + param_1;
  bVar2 = param_2 != *(char *)(iVar1 + 0x32);
  if (bVar2) {
    *(undefined1 *)(*(char *)(iVar1 + 0x32) * 0x20 + 0x31 + param_1) = *(undefined1 *)(iVar1 + 0x31)
    ;
    *(undefined1 *)(*(char *)(iVar1 + 0x31) * 0x20 + 0x32 + param_1) = *(undefined1 *)(iVar1 + 0x32)
    ;
  }
  return !bVar2;
}

