// FUN_0057a9c0 at 0057a9c0

undefined2 FUN_0057a9c0(void)

{
  undefined2 uVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  bool bVar5;
  
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  DVar2 = GetCurrentThreadId();
  uVar4 = 0;
  do {
    if (unaff_ESI[uVar4 * 2 + 8] == DVar2) {
      puVar3 = unaff_ESI + uVar4 * 2 + 9;
      goto LAB_0057aa09;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  uVar4 = 0;
  do {
    if (unaff_ESI[uVar4 * 2 + 8] == -1) {
      unaff_ESI[uVar4 * 2 + 8] = DVar2;
      puVar3 = unaff_ESI + uVar4 * 2 + 9;
      *puVar3 = 0;
      goto LAB_0057aa09;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  puVar3 = unaff_ESI + 9;
LAB_0057aa09:
  uVar1 = *(undefined2 *)puVar3;
  if (bVar5) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  }
  return uVar1;
}

