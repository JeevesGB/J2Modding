// FUN_008d894a at 008d894a

int FUN_008d894a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  iVar3 = FUN_00543057(0x25000000,0x41c,&DAT_00ab552c);
  if ((-1 < iVar3) && (iVar3 = FUN_00543057(0x25100000,0x1cc4,&DAT_00ab5524), -1 < iVar3)) {
    DAT_00ab5530 = GetTickCount();
    iVar2 = DAT_00ab5524;
    *(undefined4 *)(DAT_00ab5524 + 0x1ca8) = 0;
    *(undefined4 *)(iVar2 + 0x1cac) = 0;
    *(undefined4 *)(iVar2 + 0x1cb0) = 0x21;
    iVar1 = iVar2 + 0x1cb4;
    *(int *)(iVar2 + 0x1cb8) = iVar1;
    *(int *)iVar1 = iVar1;
    *(DWORD *)(iVar2 + 0x1cbc) = DAT_00ab5530;
    *(undefined4 *)(iVar2 + 0x1cc0) = 0;
    DAT_00ab5528 = 0;
    return iVar3;
  }
  if (DAT_00ab552c != 0) {
    FUN_005430c2(DAT_00ab552c);
    DAT_00ab552c = 0;
  }
  if (DAT_00ab5524 != 0) {
    FUN_005430c2(DAT_00ab5524);
    DAT_00ab5524 = 0;
  }
  return iVar3;
}

