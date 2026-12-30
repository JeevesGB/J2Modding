// FUN_0088bb6a at 0088bb6a

int __fastcall FUN_0088bb6a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20 [20];
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_0094552b(L"HUDScene");
  if (iVar1 == 0) {
    iVar2 = -0x7fff0001;
  }
  else {
    iVar2 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
    if (-1 < iVar2) {
      do {
        if (local_8 == 0) break;
        iVar3 = FUN_0093eb31(local_8,iVar1);
        if (iVar3 != 0) break;
        iVar2 = FUN_00938ce7(local_8,&local_8);
      } while (-1 < iVar2);
      if ((-1 < iVar2) && (local_8 != 0)) {
        iVar2 = FUN_0093e754(local_8,L"OpenType",&local_c);
        if (-1 < iVar2) {
          FUN_0093ce6c(local_20);
          FUN_0093cf48(local_20,2);
          iVar2 = FUN_00942338(local_8,local_c,0,local_20);
          FUN_0093d24e(local_20);
        }
      }
    }
  }
  return iVar2;
}

