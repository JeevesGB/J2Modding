// FUN_00553ffe at 00553ffe

void __thiscall FUN_00553ffe(int param_1,wchar_t *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  
  wcscpy_s((wchar_t *)(*(char *)(param_1 + 0xa45) * 0x34 + 0x20 + param_1),0x17,param_2);
  cVar2 = *(char *)(param_1 + 0xa45);
  uVar3 = *(undefined1 *)(cVar2 * 0x34 + 0x4f + param_1);
  *(int *)(param_1 + 0xa4c) = *(int *)(param_1 + 0xa4c) + -1;
  *(undefined1 *)(param_1 + 0xa45) = uVar3;
  iVar4 = FUN_00553cad(cVar2);
  if (iVar4 != 0) {
    *(undefined1 *)(param_1 + 0xa45) = 0xff;
  }
  pcVar1 = (char *)(param_1 + 0xa44);
  FUN_00553ceb(cVar2,*pcVar1);
  if (*pcVar1 == -1) {
    *pcVar1 = cVar2;
  }
  return;
}

