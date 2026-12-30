// FUN_00986ffd at 00986ffd

void __thiscall FUN_00986ffd(int param_1,char param_2,char param_3,char param_4)

{
  char cVar1;
  DWORD DVar2;
  
  if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 1;
  }
  if (param_4 != '\0') {
    *(undefined1 *)(param_1 + 0x1e) = 1;
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    cVar1 = FUN_00986f95();
    if (cVar1 != '\0') {
      if (param_3 == '\0') {
        if (*(DWORD *)(param_1 + 0x138) == 0) {
          DVar2 = GetTickCount();
          *(DWORD *)(param_1 + 0x138) = DVar2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
      }
    }
  }
  return;
}

