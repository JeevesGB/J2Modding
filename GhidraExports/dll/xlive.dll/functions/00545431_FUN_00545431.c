// FUN_00545431 at 00545431

void FUN_00545431(undefined4 *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  pvVar1 = TlsGetValue(DAT_00a62a84);
  if (pvVar1 == (LPVOID)0x0) {
    iVar2 = FUN_00543057(0,0x10,&local_8);
    if (-1 < iVar2) {
      FUN_005452b0(local_8);
    }
  }
  FUN_004ffec6(3,&local_8);
  iVar2 = local_8 + (int)param_1;
  FUN_005451d8(3,iVar2);
  FUN_004ffec6(2,&local_8);
  if (local_8 == 0) {
    if (iVar2 == 0) {
      FUN_004ffec6(0,&param_1);
      FUN_005430c2(param_1);
      FUN_005451d8(0,0);
      pvVar1 = TlsGetValue(DAT_00a62a84);
      FUN_005430c2(pvVar1);
      TlsSetValue(DAT_00a62a84,(LPVOID)0x0);
    }
    else if ((param_1 == (undefined4 *)0x1) && (iVar2 == 1)) {
      iVar2 = FUN_00543057(0,0x28,&param_1);
      if (-1 < iVar2) {
        puVar3 = param_1;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        FUN_005451d8(0,param_1);
      }
    }
  }
  return;
}

