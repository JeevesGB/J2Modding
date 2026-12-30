// FUN_00641ee0 at 00641ee0

void FUN_00641ee0(undefined4 param_1,char *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EDI;
  bool bVar5;
  
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar4 = FUN_0056e300(0x20,0x10,0,0,puVar3);
  if (iVar4 == 0) {
LAB_00641f64:
    *unaff_EDI = 0;
    return;
  }
  iVar4 = FUN_00641ca0(param_2);
  if (iVar4 != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
    puVar1 = (uint *)(iVar2 + 8 + iVar4);
    if ((*(uint *)(iVar2 + 8 + iVar4) & 0x40000000) != 0) {
      FUN_0056cd30();
      goto LAB_00641f64;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_EDI = iVar4;
  return;
}

