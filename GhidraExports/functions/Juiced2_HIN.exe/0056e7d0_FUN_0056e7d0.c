// FUN_0056e7d0 at 0056e7d0

void FUN_0056e7d0(void)

{
  DWORD DVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *unaff_ESI;
  uint *unaff_EDI;
  bool bVar4;
  
  DVar1 = GetCurrentThreadId();
  uVar3 = (uint)(DVar1 == *(DWORD *)(*unaff_EDI + 0x100024));
  *unaff_ESI = uVar3;
  if (uVar3 == 0) {
    puVar2 = (undefined4 *)(*unaff_EDI + 0x80010);
  }
  else {
    puVar2 = (undefined4 *)(*unaff_EDI + 0x80014);
  }
  bVar4 = DAT_007a0b9c == 0;
  unaff_ESI[1] = (uint)puVar2;
  if (bVar4) {
    unaff_ESI[2] = 0;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)*puVar2);
    unaff_ESI[2] = 1;
  }
  uVar3 = *unaff_EDI;
  unaff_ESI[3] = uVar3;
  if (uVar3 != 0) {
    InterlockedIncrement((LONG *)(uVar3 + 4));
  }
  if (*unaff_ESI == 0) {
    uVar3 = *(int *)(unaff_ESI[3] + 0x80008) + 0x10;
  }
  else {
    uVar3 = *(uint *)(*unaff_EDI + 0x100020);
  }
  unaff_ESI[4] = uVar3;
  if (*unaff_ESI == 0) {
    *(undefined4 *)(*unaff_EDI + 0x10002c) = 1;
  }
  return;
}

