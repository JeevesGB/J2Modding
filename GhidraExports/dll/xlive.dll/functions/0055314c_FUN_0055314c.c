// FUN_0055314c at 0055314c

void __thiscall FUN_0055314c(int param_1,char param_2,char param_3,char param_4)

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
  memmove((void *)((param_4 + iVar2) * 0x20 + 0x18 + param_1),
          (void *)(iVar2 * 0x20 + 0x18 + param_1),((cStack00000007 - iVar2) + 1) * 0x20);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x65c) != 0) {
    pcVar3 = (char *)(param_1 + 0x32);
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
      pcVar3 = pcVar3 + 0x20;
    } while (uVar4 < *(uint *)(param_1 + 0x65c));
  }
  cVar1 = *(char *)(param_1 + 0x658);
  if ((param_3 <= cVar1) && (cVar1 <= cStack00000007)) {
    *(char *)(param_1 + 0x658) = cVar1 + param_4;
  }
  cVar1 = *(char *)(param_1 + 0x659);
  if ((param_3 <= cVar1) && (cVar1 <= cStack00000007)) {
    *(char *)(param_1 + 0x659) = cVar1 + param_4;
  }
  return;
}

