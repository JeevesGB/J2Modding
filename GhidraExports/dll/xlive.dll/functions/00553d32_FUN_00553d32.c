// FUN_00553d32 at 00553d32

void __thiscall FUN_00553d32(int param_1,char param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char cStack00000007;
  
  if (param_2 < param_3) {
    cStack00000007 = param_3 - param_4;
    param_3 = param_2;
  }
  else {
    if (param_2 <= param_3) {
      return;
    }
    param_3 = param_3 + param_4;
    param_4 = -param_4;
    cStack00000007 = param_2;
  }
  iVar2 = (int)param_3;
  memmove((void *)((param_4 + iVar2) * 0x34 + 0x1c + param_1),
          (void *)(iVar2 * 0x34 + 0x1c + param_1),((cStack00000007 - iVar2) + 1) * 0x34);
  uVar4 = 0;
  if (*(int *)(param_1 + 0xa48) != 0) {
    pcVar3 = (char *)(param_1 + 0x4f);
    do {
      cVar1 = pcVar3[-1];
      if ((param_3 <= cVar1) && (cVar1 <= cStack00000007)) {
        pcVar3[-1] = cVar1 + param_4;
      }
      cVar1 = *pcVar3;
      if ((param_3 <= cVar1) && (cVar1 <= cStack00000007)) {
        *pcVar3 = cVar1 + param_4;
      }
      uVar4 = uVar4 + 1;
      pcVar3 = pcVar3 + 0x34;
    } while (uVar4 < *(uint *)(param_1 + 0xa48));
  }
  cVar1 = *(char *)(param_1 + 0xa44);
  if ((param_3 <= cVar1) && (cVar1 <= cStack00000007)) {
    *(char *)(param_1 + 0xa44) = cVar1 + param_4;
  }
  cVar1 = *(char *)(param_1 + 0xa45);
  if ((param_3 <= cVar1) && (cVar1 <= cStack00000007)) {
    *(char *)(param_1 + 0xa45) = cVar1 + param_4;
  }
  return;
}

