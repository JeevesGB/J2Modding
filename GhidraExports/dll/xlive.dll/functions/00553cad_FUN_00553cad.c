// FUN_00553cad at 00553cad

bool __thiscall FUN_00553cad(int param_1,char param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_2 * 0x34 + param_1;
  bVar2 = param_2 != *(char *)(iVar1 + 0x4f);
  if (bVar2) {
    *(undefined1 *)(*(char *)(iVar1 + 0x4f) * 0x34 + 0x4e + param_1) = *(undefined1 *)(iVar1 + 0x4e)
    ;
    *(undefined1 *)(*(char *)(iVar1 + 0x4e) * 0x34 + 0x4f + param_1) = *(undefined1 *)(iVar1 + 0x4f)
    ;
  }
  return !bVar2;
}

